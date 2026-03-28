#pragma once
#include <exception>
#include <string>

class AppError : public std::exception {
protected:
    std::string msg;

public:
    AppError(const std::string& text);
    const char* what() const noexcept override;
    virtual ~AppError() noexcept;
};