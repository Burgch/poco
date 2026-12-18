//
// SocketWait.h
//
// Library: Net
// Package: Sockets
// Module:  SocketWait
//
// Definition of the endSocketWait() function.
//
// Copyright (c) 2026, Applied Informatics Software Engineering GmbH.
// and Contributors.
//
// SPDX-License-Identifier:	BSL-1.0
//


#ifndef Net_SocketWait_INCLUDED
#define Net_SocketWait_INCLUDED


#include "Poco/Net/StreamSocket.h"


namespace Poco::Net {


inline void endSocketWait(StreamSocket socket) noexcept
	/// Ends the waits of other threads on the socket and ignores errors.
{
	try
	{
		// Without a receive timeout, the shutdown of a secure socket does not wait
		// for the close_notify alert of the peer.
		socket.setReceiveTimeout(Poco::Timespan());
		// On Windows, a shutdown of the socket does not end a poll() that waits on it,
		// and abortConnection() does not end one that begins later; a close ends both.
		// Elsewhere, the shutdown of a secure socket sends its close_notify alert but
		// ends only the sending direction; abortConnection() after it ends the wait.
#if defined(_WIN32)
		socket.close();
#else
		socket.shutdown();
		socket.impl()->abortConnection();
#endif
	}
	catch (...)
	{
	}
}


} // namespace Poco::Net


#endif // Net_SocketWait_INCLUDED
