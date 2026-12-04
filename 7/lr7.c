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
#include <stdbool.h>

int main() {
	int n = 10;
	int count = 0;
	int c;
	
	printf("Введіть рядок для обробки (підтримується лише ASCII): ");
	char* s = (char*) calloc(n, sizeof(char));
	while ((c = getchar()) != EOF && c != '\n' && c != '.') {
		count++;
		s[count-1] = c;
		
		if (count >= n - 1) {
			n = n + (n / 2);
			char* tmp = (char*) realloc(s, n * sizeof(char));
			if (tmp == NULL) {
				free(s);
				return 1;
			}
			s = tmp;
			
			for (int i = count; i < n; i++) {
				s[i] = '\0';
			}
		}
	}
	if (c == '.') {
		s[count] = '.';
		s[count+1] = '\0';
		count++;
	} else {
		s[count] = '\0';
	}
	printf("Введений рядок: %s\n", s);
	
	
	char current;
	bool printed_current = false;
	for (int i = 0; i < count; i++) {
		current = s[i];
		printed_current = false;
		
		if (current == '\0')
			continue;
		
		for (int j = i+1; j < count; j++) {
			if (current == s[j]) {
				if (!printed_current) {
					printf("Видалено символ '%c' на індексі %d\n", current, i);
					printf("Видалено символ '%c' на індексі %d\n", current, j);
					printed_current = true;
				} else {
					printf("Видалено символ '%c' на індексі %d\n", current, j);
				}
				s[i] = '\0';
				s[j] = '\0';
			}
		}
	}
	
	printf("Кінцевий результат: ");
	for (int i = 0; i < count; i++) {
		if (s[i] != '\0')
			putchar(s[i]);
	}
	printf("\n");
	
	free(s);
	return 0;
}
