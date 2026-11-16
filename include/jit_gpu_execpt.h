//
// Created by duhamel on 16/11/2026.
//

#ifndef JIT_GPU_JIT_GPU_EXECPT_H
#define JIT_GPU_JIT_GPU_EXECPT_H

#include <stdexcept>

namespace jit_gpu
{
    class LoadLibError:std::runtime_error
    {


        public:
        LoadLibError(std::string const& lib, std::string const& function);

        LoadLibError(std::string const& lib);

        ~LoadLibError();
    private:
        std::string lib;
        std::string function;


    };
}

#endif //JIT_GPU_JIT_GPU_EXECPT_H
