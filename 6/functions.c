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

void set_matrix(float** a, int n, float* b) {
	int state = 0;
	
	int i = 0, j = 0;
	
	for (int count = 1; count <= n*n; count++) {
		a[i][j] = b[count-1];
		
		switch (state) {
			case 0:
				i++;
				if (i > n-1 || !isnan(a[i][j])) {
					state = (state + 1) % 4;
					i--;
					j++;
				}
				break;
			case 1:
				j++;
				if (j > n-1 || !isnan(a[i][j])) {
					state = (state + 1) % 4;
					j--;
					i--;
				}
				break;
			case 2:
				i--;
				if (i < 0 || !isnan(a[i][j])) {
					state = (state + 1) % 4;
					i++;
					j--;
				}
				break;
			case 3:
				j--;
				if (j < 0 || !isnan(a[i][j])) {
					state = (state + 1) % 4;
					j++;
					i++;
				}
				break;
		}
	}
}

void print_matrix(float** a, int n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			printf("%.0f\t", a[i][j]);
		}
		printf("\n");
	}
}
