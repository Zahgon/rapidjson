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

#ifndef RAPIDJSON_ENCODEDSTREAM_H_
#define RAPIDJSON_ENCODEDSTREAM_H_

#include "stream.h"
#include "memorystream.h"

#ifdef __GNUC__
RAPIDJSON_DIAG_PUSH
RAPIDJSON_DIAG_OFF(effc++)
#endif

#ifdef __clang__
RAPIDJSON_DIAG_PUSH
RAPIDJSON_DIAG_OFF(padded)
#endif

RAPIDJSON_NAMESPACE_BEGIN

//! Input byte stream wrapper with a statically bound encoding.
/*!
    \tparam Encoding The interpretation of encoding of the stream. Either UTF8, UTF16LE, UTF16BE, UTF32LE, UTF32BE.
    \tparam InputByteStream Type of input byte stream. For example, FileReadStream.
*/
template <typename Encoding, typename InputByteStream>
class EncodedInputStream {
    RAPIDJSON_STATIC_ASSERT(sizeof(typename InputByteStream::Ch) == 1);
public:
    typedef typename Encoding::Ch Ch;

    EncodedInputStream(InputByteStream& is) : is_(is) {
    __builtin_trap() /* STUB: not implemented */;
}

    Ch Peek() const {
    __builtin_trap() /* STUB: not implemented */;
}
    Ch Take() {
    __builtin_trap() /* STUB: not implemented */;
}
    size_t Tell() const {
    __builtin_trap() /* STUB: not implemented */;
}

    // Not implemented
    void Put(Ch) {
    __builtin_trap() /* STUB: not implemented */;
}
    void Flush() {
    __builtin_trap() /* STUB: not implemented */;
} 
    Ch* PutBegin() {
    __builtin_trap() /* STUB: not implemented */;
}
    size_t PutEnd(Ch*) {
    __builtin_trap() /* STUB: not implemented */;
}

private:
    EncodedInputStream(const EncodedInputStream&);
    EncodedInputStream& operator=(const EncodedInputStream&);

    InputByteStream& is_;
    Ch current_;
};

//! Specialized for UTF8 MemoryStream.
template <>
class EncodedInputStream<UTF8<>, MemoryStream> {
public:
    typedef UTF8<>::Ch Ch;

    EncodedInputStream(MemoryStream& is) : is_(is) {
        if (static_cast<unsigned char>(is_.Peek()) == 0xEFu) is_.Take();
        if (static_cast<unsigned char>(is_.Peek()) == 0xBBu) is_.Take();
        if (static_cast<unsigned char>(is_.Peek()) == 0xBFu) is_.Take();
    }
    Ch Peek() const { return is_.Peek(); }
    Ch Take() { return is_.Take(); }
    size_t Tell() const { return is_.Tell(); }

    // Not implemented
    void Put(Ch) {}
    void Flush() {} 
    Ch* PutBegin() { return 0; }
    size_t PutEnd(Ch*) { return 0; }

    MemoryStream& is_;

private:
    EncodedInputStream(const EncodedInputStream&);
    EncodedInputStream& operator=(const EncodedInputStream&);
};

//! Output byte stream wrapper with statically bound encoding.
/*!
    \tparam Encoding The interpretation of encoding of the stream. Either UTF8, UTF16LE, UTF16BE, UTF32LE, UTF32BE.
    \tparam OutputByteStream Type of input byte stream. For example, FileWriteStream.
*/
template <typename Encoding, typename OutputByteStream>
class EncodedOutputStream {
    RAPIDJSON_STATIC_ASSERT(sizeof(typename OutputByteStream::Ch) == 1);
public:
    typedef typename Encoding::Ch Ch;

    EncodedOutputStream(OutputByteStream& os, bool putBOM = true) : os_(os) {
    __builtin_trap() /* STUB: not implemented */;
}

    void Put(Ch c) {
    __builtin_trap() /* STUB: not implemented */;
}
    void Flush() {
    __builtin_trap() /* STUB: not implemented */;
}

    // Not implemented
    Ch Peek() const {
    __builtin_trap() /* STUB: not implemented */;
}
    Ch Take() {
    __builtin_trap() /* STUB: not implemented */;
}
    size_t Tell() const {
    __builtin_trap() /* STUB: not implemented */;
}
    Ch* PutBegin() {
    __builtin_trap() /* STUB: not implemented */;
}
    size_t PutEnd(Ch*) {
    __builtin_trap() /* STUB: not implemented */;
}

private:
    EncodedOutputStream(const EncodedOutputStream&);
    EncodedOutputStream& operator=(const EncodedOutputStream&);

    OutputByteStream& os_;
};

#define RAPIDJSON_ENCODINGS_FUNC(x) UTF8<Ch>::x, UTF16LE<Ch>::x, UTF16BE<Ch>::x, UTF32LE<Ch>::x, UTF32BE<Ch>::x

//! Input stream wrapper with dynamically bound encoding and automatic encoding detection.
/*!
    \tparam CharType Type of character for reading.
    \tparam InputByteStream type of input byte stream to be wrapped.
*/
template <typename CharType, typename InputByteStream>
class AutoUTFInputStream {
    RAPIDJSON_STATIC_ASSERT(sizeof(typename InputByteStream::Ch) == 1);
public:
    typedef CharType Ch;

    //! Constructor.
    /*!
        \param is input stream to be wrapped.
        \param type UTF encoding type if it is not detected from the stream.
    */
    AutoUTFInputStream(InputByteStream& is, UTFType type = kUTF8) : is_(&is), type_(type), hasBOM_(false) {
    __builtin_trap() /* STUB: not implemented */;
}

    UTFType GetType() const {
    __builtin_trap() /* STUB: not implemented */;
}
    bool HasBOM() const {
    __builtin_trap() /* STUB: not implemented */;
}

    Ch Peek() const {
    __builtin_trap() /* STUB: not implemented */;
}
    Ch Take() {
    __builtin_trap() /* STUB: not implemented */;
}
    size_t Tell() const {
    __builtin_trap() /* STUB: not implemented */;
}

    // Not implemented
    void Put(Ch) {
    __builtin_trap() /* STUB: not implemented */;
}
    void Flush() {
    __builtin_trap() /* STUB: not implemented */;
} 
    Ch* PutBegin() {
    __builtin_trap() /* STUB: not implemented */;
}
    size_t PutEnd(Ch*) {
    __builtin_trap() /* STUB: not implemented */;
}

private:
    AutoUTFInputStream(const AutoUTFInputStream&);
    AutoUTFInputStream& operator=(const AutoUTFInputStream&);

    // Detect encoding type with BOM or RFC 4627
    void DetectType() {
    __builtin_trap() /* STUB: not implemented */;
}

    typedef Ch (*TakeFunc)(InputByteStream& is);
    InputByteStream* is_;
    UTFType type_;
    Ch current_;
    TakeFunc takeFunc_;
    bool hasBOM_;
};

//! Output stream wrapper with dynamically bound encoding and automatic encoding detection.
/*!
    \tparam CharType Type of character for writing.
    \tparam OutputByteStream type of output byte stream to be wrapped.
*/
template <typename CharType, typename OutputByteStream>
class AutoUTFOutputStream {
    RAPIDJSON_STATIC_ASSERT(sizeof(typename OutputByteStream::Ch) == 1);
public:
    typedef CharType Ch;

    //! Constructor.
    /*!
        \param os output stream to be wrapped.
        \param type UTF encoding type.
        \param putBOM Whether to write BOM at the beginning of the stream.
    */
    AutoUTFOutputStream(OutputByteStream& os, UTFType type, bool putBOM) : os_(&os), type_(type) {
    __builtin_trap() /* STUB: not implemented */;
}

    UTFType GetType() const {
    __builtin_trap() /* STUB: not implemented */;
}

    void Put(Ch c) {
    __builtin_trap() /* STUB: not implemented */;
}
    void Flush() {
    __builtin_trap() /* STUB: not implemented */;
} 

    // Not implemented
    Ch Peek() const {
    __builtin_trap() /* STUB: not implemented */;
}
    Ch Take() {
    __builtin_trap() /* STUB: not implemented */;
}
    size_t Tell() const {
    __builtin_trap() /* STUB: not implemented */;
}
    Ch* PutBegin() {
    __builtin_trap() /* STUB: not implemented */;
}
    size_t PutEnd(Ch*) {
    __builtin_trap() /* STUB: not implemented */;
}

private:
    AutoUTFOutputStream(const AutoUTFOutputStream&);
    AutoUTFOutputStream& operator=(const AutoUTFOutputStream&);

    void PutBOM() {
    __builtin_trap() /* STUB: not implemented */;
}

    typedef void (*PutFunc)(OutputByteStream&, Ch);

    OutputByteStream* os_;
    UTFType type_;
    PutFunc putFunc_;
};

#undef RAPIDJSON_ENCODINGS_FUNC

RAPIDJSON_NAMESPACE_END

#ifdef __clang__
RAPIDJSON_DIAG_POP
#endif

#ifdef __GNUC__
RAPIDJSON_DIAG_POP
#endif

#endif // RAPIDJSON_FILESTREAM_H_
