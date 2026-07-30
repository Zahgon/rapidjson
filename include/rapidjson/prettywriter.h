#include <stdexcept>
#include <cstdlib>
// Tencent is pleased to support the open source community by making RapidJSON available.
// 
// Copyright (C) 2015 THL A29 Limited, a Tencent company, and Milo Yip.
//
// Licensed under the MIT License (the "License"); you may not use this file except
// in compliance with the License. You may obtain a copy of the License at
//
// http://opensource.org/licenses/MIT
//
// Unless required by applicable law or agreed to in writing, software distributed 
// under the License is distributed on an "AS IS" BASIS, WITHOUT WARRANTIES OR 
// CONDITIONS OF ANY KIND, either express or implied. See the License for the 
// specific language governing permissions and limitations under the License.

#ifndef RAPIDJSON_PRETTYWRITER_H_
#define RAPIDJSON_PRETTYWRITER_H_

#include "writer.h"

#ifdef __GNUC__
RAPIDJSON_DIAG_PUSH
RAPIDJSON_DIAG_OFF(effc++)
#endif

#if defined(__clang__)
RAPIDJSON_DIAG_PUSH
RAPIDJSON_DIAG_OFF(c++98-compat)
#endif

RAPIDJSON_NAMESPACE_BEGIN

//! Combination of PrettyWriter format flags.
/*! \see PrettyWriter::SetFormatOptions
 */
enum PrettyFormatOptions {
    kFormatDefault = 0,         //!< Default pretty formatting.
    kFormatSingleLineArray = 1  //!< Format arrays on a single line.
};

//! Writer with indentation and spacing.
/*!
    \tparam OutputStream Type of output os.
    \tparam SourceEncoding Encoding of source string.
    \tparam TargetEncoding Encoding of output stream.
    \tparam StackAllocator Type of allocator for allocating memory of stack.
*/
template<typename OutputStream, typename SourceEncoding = UTF8<>, typename TargetEncoding = UTF8<>, typename StackAllocator = CrtAllocator, unsigned writeFlags = kWriteDefaultFlags>
class PrettyWriter : public Writer<OutputStream, SourceEncoding, TargetEncoding, StackAllocator, writeFlags> {
public:
    typedef Writer<OutputStream, SourceEncoding, TargetEncoding, StackAllocator, writeFlags> Base;
    typedef typename Base::Ch Ch;

    //! Constructor
    /*! \param os Output stream.
        \param allocator User supplied allocator. If it is null, it will create a private one.
        \param levelDepth Initial capacity of stack.
    */
    explicit PrettyWriter(OutputStream& os, StackAllocator* allocator = 0, size_t levelDepth = Base::kDefaultLevelDepth) : 
        Base(os, allocator, levelDepth), indentChar_(' '), indentCharCount_(4), formatOptions_(kFormatDefault) {
    __builtin_trap() /* STUB: not implemented */;
}


    explicit PrettyWriter(StackAllocator* allocator = 0, size_t levelDepth = Base::kDefaultLevelDepth) : 
        Base(allocator, levelDepth), indentChar_(' '), indentCharCount_(4), formatOptions_(kFormatDefault) {
    __builtin_trap() /* STUB: not implemented */;
}

#if RAPIDJSON_HAS_CXX11_RVALUE_REFS
    PrettyWriter(PrettyWriter&& rhs) :
        Base(std::forward<PrettyWriter>(rhs)), indentChar_(rhs.indentChar_), indentCharCount_(rhs.indentCharCount_), formatOptions_(rhs.formatOptions_) {}
#endif

    //! Set custom indentation.
    /*! \param indentChar       Character for indentation. Must be whitespace character (' ', '\\t', '\\n', '\\r').
        \param indentCharCount  Number of indent characters for each indentation level.
        \note The default indentation is 4 spaces.
    */
    PrettyWriter& SetIndent(Ch indentChar, unsigned indentCharCount) {
    __builtin_trap() /* STUB: not implemented */;
}

    //! Set pretty writer formatting options.
    /*! \param options Formatting options.
    */
    PrettyWriter& SetFormatOptions(PrettyFormatOptions options) {
    __builtin_trap() /* STUB: not implemented */;
}

    /*! @name Implementation of Handler
        \see Handler
    */
    //@{

    bool Null()                 {
    __builtin_trap() /* STUB: not implemented */;
}
    bool Bool(bool b)           {
    __builtin_trap() /* STUB: not implemented */;
}
    bool Int(int i)             {
    __builtin_trap() /* STUB: not implemented */;
}
    bool Uint(unsigned u)       {
    __builtin_trap() /* STUB: not implemented */;
}
    bool Int64(int64_t i64)     {
    __builtin_trap() /* STUB: not implemented */;
}
    bool Uint64(uint64_t u64)   {
    __builtin_trap() /* STUB: not implemented */;
}
    bool Double(double d)       {
    __builtin_trap() /* STUB: not implemented */;
}

    bool RawNumber(const Ch* str, SizeType length, bool copy = false) {
    __builtin_trap() /* STUB: not implemented */;
}

    bool String(const Ch* str, SizeType length, bool copy = false) {
    __builtin_trap() /* STUB: not implemented */;
}

#if RAPIDJSON_HAS_STDSTRING
    bool String(const std::basic_string<Ch>& str) {
    __builtin_trap() /* STUB: not implemented */;
}
#endif

    bool StartObject() {
    __builtin_trap() /* STUB: not implemented */;
}

    bool Key(const Ch* str, SizeType length, bool copy = false) {
    __builtin_trap() /* STUB: not implemented */;
}

#if RAPIDJSON_HAS_STDSTRING
    bool Key(const std::basic_string<Ch>& str) {
    __builtin_trap() /* STUB: not implemented */;
}
#endif
	
    bool EndObject(SizeType memberCount = 0) {
    __builtin_trap() /* STUB: not implemented */;
}

    bool StartArray() {
    __builtin_trap() /* STUB: not implemented */;
}

    bool EndArray(SizeType memberCount = 0) {
    __builtin_trap() /* STUB: not implemented */;
}

    //@}

    /*! @name Convenience extensions */
    //@{

    //! Simpler but slower overload.
    bool String(const Ch* str) {
    __builtin_trap() /* STUB: not implemented */;
}
    bool Key(const Ch* str) {
    __builtin_trap() /* STUB: not implemented */;
}

    //@}

    //! Write a raw JSON value.
    /*!
        For user to write a stringified JSON as a value.

        \param json A well-formed JSON value. It should not contain null character within [0, length - 1] range.
        \param length Length of the json.
        \param type Type of the root of json.
        \note When using PrettyWriter::RawValue(), the result json may not be indented correctly.
    */
    bool RawValue(const Ch* json, size_t length, Type type) {
    __builtin_trap() /* STUB: not implemented */;
}

protected:
    void PrettyPrefix(Type type) {
    __builtin_trap() /* STUB: not implemented */;
}

    void WriteIndent()  {
    __builtin_trap() /* STUB: not implemented */;
}

    Ch indentChar_;
    unsigned indentCharCount_;
    PrettyFormatOptions formatOptions_;

private:
    // Prohibit copy constructor & assignment operator.
    PrettyWriter(const PrettyWriter&);
    PrettyWriter& operator=(const PrettyWriter&);
};

RAPIDJSON_NAMESPACE_END

#if defined(__clang__)
RAPIDJSON_DIAG_POP
#endif

#ifdef __GNUC__
RAPIDJSON_DIAG_POP
#endif

#endif // RAPIDJSON_RAPIDJSON_H_
