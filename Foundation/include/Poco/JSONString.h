//
// JSONString.h
//
// Library: Foundation
// Package: Core
// Module:  String
//
// JSONString utility functions.
//
// Copyright (c) 2004-2006, Applied Informatics Software Engineering GmbH.
// and Contributors.
//
// SPDX-License-Identifier:	BSL-1.0
//


#ifndef Foundation_JSONString_INCLUDED
#define Foundation_JSONString_INCLUDED


#include "Poco/Foundation.h"


namespace Poco {


enum JSONOptions
{
	JSON_PRESERVE_KEY_ORDER = 1,
		/// Applies to JSON::Object. If specified, the Object will
		/// preserve the items insertion order. Otherwise, items
		/// will be sorted by keys.
		///
		/// Has no effect on toJSON() function.

	JSON_ESCAPE_UNICODE = 2,
		/// If specified, when the object is stringified, all
		/// unicode characters will be escaped in the resulting
		/// string.

	JSON_WRAP_STRINGS = 4,
		/// If specified, the object will preserve the items
		/// insertion order. Otherwise, items will be sorted
		/// by keys.

	JSON_LOWERCASE_HEX = 8,
		/// If specified, all encoding happens with lowercase
		/// HEX characters instead of capitals

	JSON_ESCAPE_SLASH = 16
		/// If specified, the slash '/' is written as "\/". JSON allows
		/// both forms; the escaped one keeps "</" out of JSON that is
		/// embedded in HTML. JSON_ESCAPE_UNICODE always escapes the slash.
		///
		/// NOTE: If POCO_JSON_ESCAPE_SLASH is defined (see Poco/Config.h),
		/// the slash is escaped whatever the options.
};


void Foundation_API toJSON(const std::string& value, std::ostream& out, int options = Poco::JSON_WRAP_STRINGS);
	/// Formats string value into the supplied output stream by
	/// escaping control characters.
	/// If JSON_WRAP_STRINGS is in options, the resulting strings is enclosed in double quotes
	/// If JSON_ESCAPE_UNICODE is in options, all unicode characters will be escaped, otherwise
	/// only the compulsory ones.
	/// If JSON_ESCAPE_SLASH is in options, the slash is escaped.


[[nodiscard]] std::string Foundation_API toJSON(const std::string& value, int options = Poco::JSON_WRAP_STRINGS);
	/// Formats string value by escaping control characters.
	/// If JSON_WRAP_STRINGS is in options, the resulting string is enclosed in double quotes
	/// If JSON_ESCAPE_UNICODE is in options, all unicode characters will be escaped, otherwise
	/// only the compulsory ones.
	/// If JSON_ESCAPE_SLASH is in options, the slash is escaped.
	///
	/// Returns formatted string.
	/// If escapeAllUnicode is true, all unicode characters will be escaped, otherwise only the compulsory ones.



} // namespace Poco


#endif // Foundation_JSONString_INCLUDED
