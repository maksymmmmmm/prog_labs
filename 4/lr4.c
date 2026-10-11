#include <stdio.h>
#include <math.h>

double max(double x, double y);

int main() {
	double a, b;
	printf("Введіть a і b: ");
	scanf("%lf %lf", &a, &b);
	
	double result = max(a, 2*b) + max(2*a - b, b);
	printf("Результат max(%f, 2*%f) + max(2*%f-%f, %f) = %f", a, b, a, b, b, result);
}

double max(double x, double y) {
	return x >= y ? x : y;
}
