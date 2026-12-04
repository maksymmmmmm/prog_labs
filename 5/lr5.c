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

int main() {
	double x[25];
	int max_x_index = 0;
	
	printf("Введіть 25 дійсних чисел.\n");
	for (int i = 0; i < 25; i++) {
		printf("Введіть x[%d]: ", i);
		scanf("%lf", &x[i]);
		
		if (x[max_x_index] < x[i]) {
			max_x_index = i;
		}
	}
	
	double sum = 0;
	for (int i = 0; i < max_x_index; i++) {
		sum += x[i];
	}
	
	printf("Сума всіх елементів до елемента a[%d]: %f", max_x_index, sum);
}
