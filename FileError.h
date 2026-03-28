#pragma once
#include "AppError.h"
#include <string>

class FileError : public AppError {
public:
    FileError(const std::string& text);
};

class OpenFail : public FileError {
public:
    OpenFail(const std::string& file);
};

class WriteFail : public FileError {
public:
    WriteFail(const std::string& file);
};