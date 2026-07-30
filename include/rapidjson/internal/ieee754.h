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

#ifndef RAPIDJSON_IEEE754_
#define RAPIDJSON_IEEE754_

#include "../rapidjson.h"

RAPIDJSON_NAMESPACE_BEGIN
namespace internal {

class Double {
public:
    Double() {
    __builtin_trap() /* STUB: not implemented */;
}
    Double(double d) : d_(d) {
    __builtin_trap() /* STUB: not implemented */;
}
    Double(uint64_t u) : u_(u) {
    __builtin_trap() /* STUB: not implemented */;
}

    double Value() const {
    __builtin_trap() /* STUB: not implemented */;
}
    uint64_t Uint64Value() const {
    __builtin_trap() /* STUB: not implemented */;
}

    double NextPositiveDouble() const {
    __builtin_trap() /* STUB: not implemented */;
}

    bool Sign() const {
    __builtin_trap() /* STUB: not implemented */;
}
    uint64_t Significand() const {
    __builtin_trap() /* STUB: not implemented */;
}
    int Exponent() const {
    __builtin_trap() /* STUB: not implemented */;
}

    bool IsNan() const {
    __builtin_trap() /* STUB: not implemented */;
}
    bool IsInf() const {
    __builtin_trap() /* STUB: not implemented */;
}
    bool IsNanOrInf() const {
    __builtin_trap() /* STUB: not implemented */;
}
    bool IsNormal() const {
    __builtin_trap() /* STUB: not implemented */;
}
    bool IsZero() const {
    __builtin_trap() /* STUB: not implemented */;
}

    uint64_t IntegerSignificand() const {
    __builtin_trap() /* STUB: not implemented */;
}
    int IntegerExponent() const {
    __builtin_trap() /* STUB: not implemented */;
}
    uint64_t ToBias() const {
    __builtin_trap() /* STUB: not implemented */;
}

    static int EffectiveSignificandSize(int order) {
    __builtin_trap() /* STUB: not implemented */;
}

private:
    static const int kSignificandSize = 52;
    static const int kExponentBias = 0x3FF;
    static const int kDenormalExponent = 1 - kExponentBias;
    static const uint64_t kSignMask = RAPIDJSON_UINT64_C2(0x80000000, 0x00000000);
    static const uint64_t kExponentMask = RAPIDJSON_UINT64_C2(0x7FF00000, 0x00000000);
    static const uint64_t kSignificandMask = RAPIDJSON_UINT64_C2(0x000FFFFF, 0xFFFFFFFF);
    static const uint64_t kHiddenBit = RAPIDJSON_UINT64_C2(0x00100000, 0x00000000);

    union {
        double d_;
        uint64_t u_;
    };
};

} // namespace internal
RAPIDJSON_NAMESPACE_END

#endif // RAPIDJSON_IEEE754_
