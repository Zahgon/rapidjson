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

#ifndef RAPIDJSON_BIGINTEGER_H_
#define RAPIDJSON_BIGINTEGER_H_

#include "../rapidjson.h"

#if defined(_MSC_VER) && !defined(__INTEL_COMPILER) && defined(_M_AMD64)
#include <intrin.h> // for _umul128
#if !defined(_ARM64EC_)
#pragma intrinsic(_umul128)
#else
#pragma comment(lib,"softintrin")
#endif
#endif

RAPIDJSON_NAMESPACE_BEGIN
namespace internal {

class BigInteger {
public:
    typedef uint64_t Type;

    BigInteger(const BigInteger& rhs) : count_(rhs.count_) {
    __builtin_trap() /* STUB: not implemented */;
}

    explicit BigInteger(uint64_t u) : count_(1) {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename Ch>
    BigInteger(const Ch* decimals, size_t length) : count_(1) {
    __builtin_trap() /* STUB: not implemented */;
}
    
    BigInteger& operator=(const BigInteger &rhs)
    {
    __builtin_trap() /* STUB: not implemented */;
}
    
    BigInteger& operator=(uint64_t u) {
    __builtin_trap() /* STUB: not implemented */;
}

    BigInteger& operator+=(uint64_t u) {
    __builtin_trap() /* STUB: not implemented */;
}

    BigInteger& operator*=(uint64_t u) {
    __builtin_trap() /* STUB: not implemented */;
}

    BigInteger& operator*=(uint32_t u) {
    __builtin_trap() /* STUB: not implemented */;
}

    BigInteger& operator<<=(size_t shift) {
    __builtin_trap() /* STUB: not implemented */;
}

    bool operator==(const BigInteger& rhs) const {
    __builtin_trap() /* STUB: not implemented */;
}

    bool operator==(const Type rhs) const {
    __builtin_trap() /* STUB: not implemented */;
}

    BigInteger& MultiplyPow5(unsigned exp) {
    __builtin_trap() /* STUB: not implemented */;
}

    // Compute absolute difference of this and rhs.
    // Assume this != rhs
    bool Difference(const BigInteger& rhs, BigInteger* out) const {
    __builtin_trap() /* STUB: not implemented */;
}

    int Compare(const BigInteger& rhs) const {
    __builtin_trap() /* STUB: not implemented */;
}

    size_t GetCount() const {
    __builtin_trap() /* STUB: not implemented */;
}
    Type GetDigit(size_t index) const {
    __builtin_trap() /* STUB: not implemented */;
}
    bool IsZero() const {
    __builtin_trap() /* STUB: not implemented */;
}

private:
    template<typename Ch>
    void AppendDecimal64(const Ch* begin, const Ch* end) {
    __builtin_trap() /* STUB: not implemented */;
}

    void PushBack(Type digit) {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename Ch>
    static uint64_t ParseUint64(const Ch* begin, const Ch* end) {
    __builtin_trap() /* STUB: not implemented */;
}

    // Assume a * b + k < 2^128
    static uint64_t MulAdd64(uint64_t a, uint64_t b, uint64_t k, uint64_t* outHigh) {
    __builtin_trap() /* STUB: not implemented */;
}

    static const size_t kBitCount = 3328;  // 64bit * 54 > 10^1000
    static const size_t kCapacity = kBitCount / sizeof(Type);
    static const size_t kTypeBit = sizeof(Type) * 8;

    Type digits_[kCapacity];
    size_t count_;
};

} // namespace internal
RAPIDJSON_NAMESPACE_END

#endif // RAPIDJSON_BIGINTEGER_H_
