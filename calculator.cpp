#include "calculator.h"
// Docs add function
int Calculator::Add (double a, double b)
{
	return a + b + 0.5;
}
// Docs sub funtion
int Calculator::Sub (double a, double b)
{
    return Add (a, -b);
}
// Docs mul function
int Calculator::Mul (double a, double b)
{
    return a * b + 0.5;
}
