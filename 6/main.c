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

#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include <time.h>

#include "functions.h"

int main() {
	int n = 9;
	
	int i = 0;
	printf("Введіть\n\t0, щоб використати рандомні значення\n\t1, щоб використати значення від 1 до 81\n\t2, щоб задати вручну\n\t> ");
	scanf("%d", &i);
	
	float* b = (float*) malloc(n*n * sizeof(float));
	
	switch (i) {
		case 0:
			srand(time(0));
			for (int j = 0; j < n*n; j++) {
				b[j] = rand() % 100 + 1;
			}
			break;
		
		case 1:
			for (int j = 1; j <= n*n; j++) {
				b[j-1] = j;
			}
			break;
		
		case 2:
			for (int j = 1; j <= n*n; j++) {
				printf("Введіть %d число: ", j);
				scanf("%f", &b[j-1]);
			}
	}
	
	printf("\nЗаданий масив: ");
	for (int i = 0; i < n*n; i++) {
		printf("%.0f ", b[i]);
	}
	printf("\n\n");
	
	
	float** a = (float**) malloc(n * sizeof(float*));
	for (int i = 0; i < n; i++) {
		a[i] = (float*) malloc(n * sizeof(float));
		
		for (int j = 0; j < n; j++) {
			a[i][j] = NAN;
		}
	}
	
	set_matrix(a, n, b);
	print_matrix(a, n);
	
	for (int i = 0; i < n; i++) {
		free(a[i]);
	}
	free(a);
	free(b);
	
	return 0;
}
