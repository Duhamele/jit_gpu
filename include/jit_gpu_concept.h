//
// Created by duhamel on 16/11/2026.
//

#ifndef JIT_GPU_JIT_GPU_CONCEPT_H
#define JIT_GPU_JIT_GPU_CONCEPT_H
#include <type_traits>

template <typename T>
concept PtrFunction = std::is_pointer_v<T>&& std::is_function_v<std::remove_pointer_t<T>>;

#endif //JIT_GPU_JIT_GPU_CONCEPT_H
