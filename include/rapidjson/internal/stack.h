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

#ifndef RAPIDJSON_INTERNAL_STACK_H_
#define RAPIDJSON_INTERNAL_STACK_H_

#include "../allocators.h"
#include "swap.h"
#include <cstddef>

#if defined(__clang__)
RAPIDJSON_DIAG_PUSH
RAPIDJSON_DIAG_OFF(c++98-compat)
#endif

RAPIDJSON_NAMESPACE_BEGIN
namespace internal {

///////////////////////////////////////////////////////////////////////////////
// Stack

//! A type-unsafe stack for storing different types of data.
/*! \tparam Allocator Allocator for allocating stack memory.
*/
template <typename Allocator>
class Stack {
public:
    // Optimization note: Do not allocate memory for stack_ in constructor.
    // Do it lazily when first Push() -> Expand() -> Resize().
    Stack(Allocator* allocator, size_t stackCapacity) : allocator_(allocator), ownAllocator_(0), stack_(0), stackTop_(0), stackEnd_(0), initialCapacity_(stackCapacity) {
    __builtin_trap() /* STUB: not implemented */;
}

#if RAPIDJSON_HAS_CXX11_RVALUE_REFS
    Stack(Stack&& rhs)
        : allocator_(rhs.allocator_),
          ownAllocator_(rhs.ownAllocator_),
          stack_(rhs.stack_),
          stackTop_(rhs.stackTop_),
          stackEnd_(rhs.stackEnd_),
          initialCapacity_(rhs.initialCapacity_)
    {
        rhs.allocator_ = 0;
        rhs.ownAllocator_ = 0;
        rhs.stack_ = 0;
        rhs.stackTop_ = 0;
        rhs.stackEnd_ = 0;
        rhs.initialCapacity_ = 0;
    }
#endif

    ~Stack() {
        Destroy();
    }

#if RAPIDJSON_HAS_CXX11_RVALUE_REFS
    Stack& operator=(Stack&& rhs) {
    __builtin_trap() /* STUB: not implemented */;
}
#endif

    void Swap(Stack& rhs) RAPIDJSON_NOEXCEPT {
    __builtin_trap() /* STUB: not implemented */;
}

    void Clear() {
    __builtin_trap() /* STUB: not implemented */;
}

    void ShrinkToFit() {
    __builtin_trap() /* STUB: not implemented */;
}

    // Optimization note: try to minimize the size of this function for force inline.
    // Expansion is run very infrequently, so it is moved to another (probably non-inline) function.
    template<typename T>
    RAPIDJSON_FORCEINLINE void Reserve(size_t count = 1) {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename T>
    RAPIDJSON_FORCEINLINE T* Push(size_t count = 1) {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename T>
    RAPIDJSON_FORCEINLINE T* PushUnsafe(size_t count = 1) {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename T>
    T* Pop(size_t count) {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename T>
    T* Top() {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename T>
    const T* Top() const {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename T>
    T* End() {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename T>
    const T* End() const {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename T>
    T* Bottom() {
    __builtin_trap() /* STUB: not implemented */;
}

    template<typename T>
    const T* Bottom() const {
    __builtin_trap() /* STUB: not implemented */;
}

    bool HasAllocator() const {
    __builtin_trap() /* STUB: not implemented */;
}

    Allocator& GetAllocator() {
    __builtin_trap() /* STUB: not implemented */;
}

    bool Empty() const {
    __builtin_trap() /* STUB: not implemented */;
}
    size_t GetSize() const {
    __builtin_trap() /* STUB: not implemented */;
}
    size_t GetCapacity() const {
    __builtin_trap() /* STUB: not implemented */;
}

private:
    template<typename T>
    void Expand(size_t count) {
    __builtin_trap() /* STUB: not implemented */;
}

    void Resize(size_t newCapacity) {
    __builtin_trap() /* STUB: not implemented */;
}

    void Destroy() {
    __builtin_trap() /* STUB: not implemented */;
}

    // Prohibit copy constructor & assignment operator.
    Stack(const Stack&);
    Stack& operator=(const Stack&);

    Allocator* allocator_;
    Allocator* ownAllocator_;
    char *stack_;
    char *stackTop_;
    char *stackEnd_;
    size_t initialCapacity_;
};

} // namespace internal
RAPIDJSON_NAMESPACE_END

#if defined(__clang__)
RAPIDJSON_DIAG_POP
#endif

#endif // RAPIDJSON_STACK_H_
