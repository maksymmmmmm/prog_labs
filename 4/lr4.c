#include <stdio.h>
#include <math.h>

double max(double x, double y);

int main() {
	double a, b;
	printf("Введіть a і b: ");
	scanf("%lf %lf", &a, &b);
	
	printf("Результат max(%f, 2*%f) + max(2*%f-%f, %f) = %f", a, b, a, b, b, max(a, 2*b) + max(2*a - b, b));
}

double max(double x, double y) {
	return x >= y ? x : y;
}
