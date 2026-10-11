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
