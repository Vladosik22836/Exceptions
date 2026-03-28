#include <iostream>
#include <new>
#include "AppError.h"
#include "MathError.h"
#include "FileError.h"
#include "MemError.h"
#include "Solver.h"
#include "FileHelper.h"

using namespace std;

AppError::AppError(const string& text) : msg(text) {}

const char* AppError::what() const noexcept {
    return msg.c_str();
}

AppError::~AppError() noexcept {}

MathError::MathError(const string& text)
    : AppError("Math error: " + text) {
}

DivZero::DivZero()
    : MathError("division by zero") {
}

BadLinear::BadLinear()
    : MathError("bad linear equation") {
}

BadQuad::BadQuad()
    : MathError("bad quadratic equation") {
}

NoRoots::NoRoots()
    : MathError("no real roots") {
}

FileError::FileError(const string& text)
    : AppError("File error: " + text) {
}

OpenFail::OpenFail(const string& file)
    : FileError("cannot open " + file) {
}

WriteFail::WriteFail(const string& file)
    : FileError("cannot write to " + file) {
}

MemError::MemError(const string& text)
    : AppError("Memory error: " + text) {
}

MemFail::MemFail()
    : MemError("allocation failed") {
}

void checkMem() {
    try {
        size_t huge = static_cast<size_t>(-1) / sizeof(int);
        int* arr = new int[huge];
        delete[] arr;
    }
    catch (const bad_alloc&) {
        throw MemFail();
    }
}

int main() {
    cout << "=== Linear ===" << endl;
    try {
        double x = Solver::linear(2, -8);
        cout << "x = " << x << endl;
    }
    catch (const MathError& e) {
        cout << e.what() << endl;
    }

    cout << "\n=== Divide ===" << endl;
    try {
        double r = Solver::divide(10, 0);
        cout << "Result = " << r << endl;
    }
    catch (const MathError& e) {
        cout << e.what() << endl;
    }

    cout << "\n=== Quadratic ===" << endl;
    try {
        double x1, x2;
        Solver::quad(1, -5, 6, x1, x2);
        cout << "x1 = " << x1 << ", x2 = " << x2 << endl;
    }
    catch (const MathError& e) {
        cout << e.what() << endl;
    }

    cout << "\n=== Quadratic (bad) ===" << endl;
    try {
        double x1, x2;
        Solver::quad(1, 2, 5, x1, x2);
        cout << "x1 = " << x1 << ", x2 = " << x2 << endl;
    }
    catch (const MathError& e) {
        cout << e.what() << endl;
    }

    cout << "\n=== File ===" << endl;
    try {
        FileHelper::save("result.txt", "Everything is fine.");
        cout << "Saved successfully." << endl;
    }
    catch (const FileError& e) {
        cout << e.what() << endl;
    }

    cout << "\n=== Memory ===" << endl;
    try {
        checkMem();
        cout << "Memory OK" << endl;
    }
    catch (const MemError& e) {
        cout << e.what() << endl;
    }
}