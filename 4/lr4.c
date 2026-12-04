/*
	This program is free software: you can redistribute it and/or modify
    it under the terms of the GNU General Public License as published by
    the Free Software Foundation, either version 3 of the License, or
    (at your option) any later version.

    This program is distributed in the hope that it will be useful,
    but WITHOUT ANY WARRANTY; without even the implied warranty of
    MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
    GNU General Public License for more details.

    You should have received a copy of the GNU General Public License
    along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */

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
