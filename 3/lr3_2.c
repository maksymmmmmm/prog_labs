#include <stdio.h>
#include <math.h>

const double PRECISION = 0.0001;

int main() {
	int k = 0;
	double x, sum = 0;
	int count = 0;		// кількість порахованих доданків
	
	printf("Введіть x: ");
	scanf("%lf", &x);
	
	while (1) {
		double fact_k = 1;
		for (int i = 1; i <= k; i += 1) {
			fact_k *= i;
		}
		
		double addition = (pow(-1, k) * pow(x, 2*k+1)) / (fact_k*(2*k+1));
		if (fabs(addition) < PRECISION) {	// перестати рахувати далі якщо доданок менше за потрібну точність
			break;
		}
		
		sum += addition;
		printf("%d\t%f (%+f)\n", count, sum, addition);
		
		count++;
		k++;
	}
	
	printf("Суму було пораховано з %d доданків.\n", count);
	printf("Сума: %.4f\n", sum);
	
}
