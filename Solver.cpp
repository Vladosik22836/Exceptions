#include "Solver.h"
#include "MathError.h"
#include <cmath>

double Solver::linear(double a, double b) {
    if (a == 0) {
        throw BadLinear();
    }

    return -b / a;
}

void Solver::quad(double a, double b, double c, double& x1, double& x2) {
    if (a == 0) {
        throw BadQuad();
    }

    double d = b * b - 4 * a * c;

    if (d < 0) {
        throw NoRoots();
    }

    x1 = (-b + std::sqrt(d)) / (2 * a);
    x2 = (-b - std::sqrt(d)) / (2 * a);
}

double Solver::divide(double a, double b) {
    if (b == 0) {
        throw DivZero();
    }

    return a / b;
}