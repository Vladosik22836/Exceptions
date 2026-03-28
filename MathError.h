#pragma once
#include "AppError.h"

class MathError : public AppError {
public:
    MathError(const std::string& text);
};

class DivZero : public MathError {
public:
    DivZero();
};

class BadLinear : public MathError {
public:
    BadLinear();
};

class BadQuad : public MathError {
public:
    BadQuad();
};

class NoRoots : public MathError {
public:
    NoRoots();
};