//
// Created by duhamel on 16/11/2026.
//
#include "jit_gpu_execpt.h"
namespace jit_gpu
{
    LoadLibError::LoadLibError(std::string const & lib):runtime_error("[Error][JIT GPU] failure load "+lib+"\n")
    {
        this->lib = lib;
    }

    LoadLibError::~LoadLibError()
    {
        this->lib.clear();
        this->function.clear();
    }

    LoadLibError::LoadLibError(std::string const& lib, std::string const& function):runtime_error("[Error][JIT GPU] failure load func "+function+" in "+lib+"\n")
    {
        this->lib = lib;
        this->function = function;
    }
}
