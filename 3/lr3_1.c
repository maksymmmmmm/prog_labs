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
	int n;
	printf("Введіть n: ");
	scanf("%d", &n);
	
	printf("Введіть n цілих чисел: ");
	int positive_count = 0;
	for (int i = 0; i < n; i++) {
		int a;
		scanf("%d", &a);
		if (a > 0) {
			positive_count++;
		}
	}
	
	printf("\nВсього є %d додатних чисел\n", positive_count);
}
