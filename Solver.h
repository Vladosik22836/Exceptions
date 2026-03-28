#pragma once

class Solver {
public:
    static double linear(double a, double b);
    static void quad(double a, double b, double c, double& x1, double& x2);
    static double divide(double a, double b);
};