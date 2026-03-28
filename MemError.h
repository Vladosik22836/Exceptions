#pragma once
#include "AppError.h"

class MemError : public AppError {
public:
    MemError(const std::string& text);
};

class MemFail : public MemError {
public:
    MemFail();
};