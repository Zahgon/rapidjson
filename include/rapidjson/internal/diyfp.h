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

// This is a C++ header-only implementation of Grisu2 algorithm from the publication:
// Loitsch, Florian. "Printing floating-point numbers quickly and accurately with
// integers." ACM Sigplan Notices 45.6 (2010): 233-243.

#ifndef RAPIDJSON_DIYFP_H_
#define RAPIDJSON_DIYFP_H_

#include "../rapidjson.h"
#include "clzll.h"
#include <limits>

#if defined(_MSC_VER) && defined(_M_AMD64) && !defined(__INTEL_COMPILER)
#include <intrin.h>
#if !defined(_ARM64EC_)
#pragma intrinsic(_umul128)
#else
#pragma comment(lib,"softintrin")
#endif
#endif

RAPIDJSON_NAMESPACE_BEGIN
namespace internal {

#ifdef __GNUC__
RAPIDJSON_DIAG_PUSH
RAPIDJSON_DIAG_OFF(effc++)
#endif

#ifdef __clang__
RAPIDJSON_DIAG_PUSH
RAPIDJSON_DIAG_OFF(padded)
#endif

struct DiyFp {
    DiyFp() : f(), e() {
    __builtin_trap() /* STUB: not implemented */;
}

    DiyFp(uint64_t fp, int exp) : f(fp), e(exp) {
    __builtin_trap() /* STUB: not implemented */;
}

    explicit DiyFp(double d) {
    __builtin_trap() /* STUB: not implemented */;
}

    DiyFp operator-(const DiyFp& rhs) const {
    __builtin_trap() /* STUB: not implemented */;
}

    DiyFp operator*(const DiyFp& rhs) const {
    __builtin_trap() /* STUB: not implemented */;
}

    DiyFp Normalize() const {
    __builtin_trap() /* STUB: not implemented */;
}

    DiyFp NormalizeBoundary() const {
    __builtin_trap() /* STUB: not implemented */;
}

    void NormalizedBoundaries(DiyFp* minus, DiyFp* plus) const {
    __builtin_trap() /* STUB: not implemented */;
}

    double ToDouble() const {
    __builtin_trap() /* STUB: not implemented */;
}

    static const int kDiySignificandSize = 64;
    static const int kDpSignificandSize = 52;
    static const int kDpExponentBias = 0x3FF + kDpSignificandSize;
    static const int kDpMaxExponent = 0x7FF - kDpExponentBias;
    static const int kDpMinExponent = -kDpExponentBias;
    static const int kDpDenormalExponent = -kDpExponentBias + 1;
    static const uint64_t kDpExponentMask = RAPIDJSON_UINT64_C2(0x7FF00000, 0x00000000);
    static const uint64_t kDpSignificandMask = RAPIDJSON_UINT64_C2(0x000FFFFF, 0xFFFFFFFF);
    static const uint64_t kDpHiddenBit = RAPIDJSON_UINT64_C2(0x00100000, 0x00000000);

    uint64_t f;
    int e;
};

inline DiyFp GetCachedPowerByIndex(size_t index) {
    __builtin_trap() /* STUB: not implemented */;
}

inline DiyFp GetCachedPower(int e, int* K) {
    __builtin_trap() /* STUB: not implemented */;
}

inline DiyFp GetCachedPower10(int exp, int *outExp) {
    __builtin_trap() /* STUB: not implemented */;
}

#ifdef __GNUC__
RAPIDJSON_DIAG_POP
#endif

#ifdef __clang__
RAPIDJSON_DIAG_POP
RAPIDJSON_DIAG_OFF(padded)
#endif

} // namespace internal
RAPIDJSON_NAMESPACE_END

#endif // RAPIDJSON_DIYFP_H_
