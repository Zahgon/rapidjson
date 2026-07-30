#include <stdexcept>
#include <cstdlib>
// Tencent is pleased to support the open source community by making RapidJSON available.
//
// (C) Copyright IBM Corporation 2021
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

#ifndef RAPIDJSON_URI_H_
#define RAPIDJSON_URI_H_

#include "internal/strfunc.h"

#if defined(__clang__)
RAPIDJSON_DIAG_PUSH
RAPIDJSON_DIAG_OFF(c++98-compat)
#elif defined(_MSC_VER)
RAPIDJSON_DIAG_OFF(4512) // assignment operator could not be generated
#endif

RAPIDJSON_NAMESPACE_BEGIN

///////////////////////////////////////////////////////////////////////////////
// GenericUri

template <typename ValueType, typename Allocator=CrtAllocator>
class GenericUri {
public:
    typedef typename ValueType::Ch Ch;
#if RAPIDJSON_HAS_STDSTRING
    typedef std::basic_string<Ch> String;
#endif

    //! Constructors
    GenericUri(Allocator* allocator = 0) : uri_(), base_(), scheme_(), auth_(), path_(), query_(), frag_(), allocator_(allocator), ownAllocator_() {
    __builtin_trap() /* STUB: not implemented */;
}

    GenericUri(const Ch* uri, SizeType len, Allocator* allocator = 0) : uri_(), base_(), scheme_(), auth_(), path_(), query_(), frag_(), allocator_(allocator), ownAllocator_() {
    __builtin_trap() /* STUB: not implemented */;
}

    GenericUri(const Ch* uri, Allocator* allocator = 0) : uri_(), base_(), scheme_(), auth_(), path_(), query_(), frag_(), allocator_(allocator), ownAllocator_() {
    __builtin_trap() /* STUB: not implemented */;
}

    // Use with specializations of GenericValue
    template<typename T> GenericUri(const T& uri, Allocator* allocator = 0) : uri_(), base_(), scheme_(), auth_(), path_(), query_(), frag_(), allocator_(allocator), ownAllocator_() {
    __builtin_trap() /* STUB: not implemented */;
}

#if RAPIDJSON_HAS_STDSTRING
    GenericUri(const String& uri, Allocator* allocator = 0) : uri_(), base_(), scheme_(), auth_(), path_(), query_(), frag_(), allocator_(allocator), ownAllocator_() {
    __builtin_trap() /* STUB: not implemented */;
}
#endif

    //! Copy constructor
    GenericUri(const GenericUri& rhs) : uri_(), base_(), scheme_(), auth_(), path_(), query_(), frag_(), allocator_(), ownAllocator_() {
    __builtin_trap() /* STUB: not implemented */;
}

    //! Copy constructor
    GenericUri(const GenericUri& rhs, Allocator* allocator) : uri_(), base_(), scheme_(), auth_(), path_(), query_(), frag_(), allocator_(allocator), ownAllocator_() {
    __builtin_trap() /* STUB: not implemented */;
}

    //! Destructor.
    ~GenericUri() {
        Free();
        RAPIDJSON_DELETE(ownAllocator_);
    }

    //! Assignment operator
    GenericUri& operator=(const GenericUri& rhs) {
    __builtin_trap() /* STUB: not implemented */;
}

    //! Getters
    // Use with specializations of GenericValue
    template<typename T> void Get(T& uri, Allocator& allocator) {
    __builtin_trap() /* STUB: not implemented */;
}

    const Ch* GetString() const {
    __builtin_trap() /* STUB: not implemented */;
}
    SizeType GetStringLength() const {
    __builtin_trap() /* STUB: not implemented */;
}
    const Ch* GetBaseString() const {
    __builtin_trap() /* STUB: not implemented */;
}
    SizeType GetBaseStringLength() const {
    __builtin_trap() /* STUB: not implemented */;
}
    const Ch* GetSchemeString() const {
    __builtin_trap() /* STUB: not implemented */;
}
    SizeType GetSchemeStringLength() const {
    __builtin_trap() /* STUB: not implemented */;
}
    const Ch* GetAuthString() const {
    __builtin_trap() /* STUB: not implemented */;
}
    SizeType GetAuthStringLength() const {
    __builtin_trap() /* STUB: not implemented */;
}
    const Ch* GetPathString() const {
    __builtin_trap() /* STUB: not implemented */;
}
    SizeType GetPathStringLength() const {
    __builtin_trap() /* STUB: not implemented */;
}
    const Ch* GetQueryString() const {
    __builtin_trap() /* STUB: not implemented */;
}
    SizeType GetQueryStringLength() const {
    __builtin_trap() /* STUB: not implemented */;
}
    const Ch* GetFragString() const {
    __builtin_trap() /* STUB: not implemented */;
}
    SizeType GetFragStringLength() const {
    __builtin_trap() /* STUB: not implemented */;
}

#if RAPIDJSON_HAS_STDSTRING
    static String Get(const GenericUri& uri) {
    __builtin_trap() /* STUB: not implemented */;
}
    static String GetBase(const GenericUri& uri) {
    __builtin_trap() /* STUB: not implemented */;
}
    static String GetScheme(const GenericUri& uri) {
    __builtin_trap() /* STUB: not implemented */;
}
    static String GetAuth(const GenericUri& uri) {
    __builtin_trap() /* STUB: not implemented */;
}
    static String GetPath(const GenericUri& uri) {
    __builtin_trap() /* STUB: not implemented */;
}
    static String GetQuery(const GenericUri& uri) {
    __builtin_trap() /* STUB: not implemented */;
}
    static String GetFrag(const GenericUri& uri) {
    __builtin_trap() /* STUB: not implemented */;
}
#endif

    //! Equality operators
    bool operator==(const GenericUri& rhs) const {
    __builtin_trap() /* STUB: not implemented */;
}

    bool operator!=(const GenericUri& rhs) const {
    __builtin_trap() /* STUB: not implemented */;
}

    bool Match(const GenericUri& uri, bool full = true) const {
    __builtin_trap() /* STUB: not implemented */;
}

    //! Resolve this URI against another (base) URI in accordance with URI resolution rules.
    // See https://tools.ietf.org/html/rfc3986
    // Use for resolving an id or $ref with an in-scope id.
    // Returns a new GenericUri for the resolved URI.
    GenericUri Resolve(const GenericUri& baseuri, Allocator* allocator = 0) {
    __builtin_trap() /* STUB: not implemented */;
}

    //! Get the allocator of this GenericUri.
    Allocator& GetAllocator() {
    __builtin_trap() /* STUB: not implemented */;
}

private:
    // Allocate memory for a URI
    // Returns total amount allocated
    std::size_t Allocate(std::size_t len) {
    __builtin_trap() /* STUB: not implemented */;
}

    // Free memory for a URI
    void Free() {
    __builtin_trap() /* STUB: not implemented */;
}

    // Parse a URI into constituent scheme, authority, path, query, & fragment parts
    // Supports URIs that match regex ^(([^:/?#]+):)?(//([^/?#]*))?([^?#]*)(\?([^#]*))?(#(.*))? as per
    // https://tools.ietf.org/html/rfc3986
    void Parse(const Ch* uri, std::size_t len) {
    __builtin_trap() /* STUB: not implemented */;
}

    // Reconstitute base
    void SetBase() {
    __builtin_trap() /* STUB: not implemented */;
}

    // Reconstitute uri
    void SetUri() {
    __builtin_trap() /* STUB: not implemented */;
}

    // Copy a part from one GenericUri to another
    // Return the pointer to the next part to be copied to
    Ch* CopyPart(Ch* to, Ch* from, std::size_t len) {
    __builtin_trap() /* STUB: not implemented */;
}

    // Remove . and .. segments from the path_ member.
    // https://tools.ietf.org/html/rfc3986
    // This is done in place as we are only removing segments.
    void RemoveDotSegments() {
    __builtin_trap() /* STUB: not implemented */;
}

    Ch* uri_;    // Everything
    Ch* base_;   // Everything except fragment
    Ch* scheme_; // Includes the :
    Ch* auth_;   // Includes the //
    Ch* path_;   // Absolute if starts with /
    Ch* query_;  // Includes the ?
    Ch* frag_;   // Includes the #

    Allocator* allocator_;      //!< The current allocator. It is either user-supplied or equal to ownAllocator_.
    Allocator* ownAllocator_;   //!< Allocator owned by this Uri.
};

//! GenericUri for Value (UTF-8, default allocator).
typedef GenericUri<Value> Uri;

RAPIDJSON_NAMESPACE_END

#if defined(__clang__)
RAPIDJSON_DIAG_POP
#endif

#endif // RAPIDJSON_URI_H_
