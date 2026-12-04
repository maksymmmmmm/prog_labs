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
#include <string.h>
#include <time.h>

int main(int argc, char* argv[]) {
	struct Product {
		char name[50];
		int year;
		int amount;
		char manufacturer[50];
		double price;
	};
	
	char input_filename[256] = "storage";
	if (argc > 1) {
		strcpy(input_filename, argv[1]);
	}
	FILE* input = fopen(input_filename, "r");
	if (input == NULL) {
		printf("Помилка при відкритті файлу \"%s\", завершення роботи.\n", input_filename);
		return 1;
	}
	
	int product_amount = 0;
	int i = 0;
	int not_empty = 0;
	char buffer[256];
	while (fgets(buffer, sizeof(buffer), input) != NULL) {
		not_empty = 0;
		i = 0;
		while (buffer[i] != '\0' && buffer[i] != '\n') {
			if (buffer[i] != ' ' && buffer[i] != '\t' && buffer[i] != '\r') {
				not_empty = 1;
				break;
			}
			i++;
		}
		if (not_empty)
			product_amount++;
	}
	fseek(input, 0, 0);
	
	if (product_amount == 0) {
		printf("Файл пустий.\n");
		fclose(input);
		return 0;
	}
	
	struct Product* storage = (struct Product*) malloc(product_amount*sizeof(struct Product));
	if (storage == NULL) {
		printf("Помилка при виділенні пам'яті на динамічний масив для прочитання файлу \"%s\", завершення роботи.\n", input_filename);
		fclose(input);
		free(storage);
		return 2;
	}
	for (int i = 0; i < product_amount; i++) {
		fscanf(input, "%s %d %d %s %lf", storage[i].name, &storage[i].year, &storage[i].amount, storage[i].manufacturer, &storage[i].price); 
	}
	fclose(input);
	
	printf("Прочитаний файл \"%s\", %d записів:\n", input_filename, product_amount);
	for (int i = 0; i < product_amount; i++) {
		printf("%d: назва: \"%s\", рік надходження: %d, кількість: %d, виробник: \"%s\", ціна: %.2lf\n", i+1, storage[i].name, storage[i].year, storage[i].amount, storage[i].manufacturer, storage[i].price);
	}
	
	
	
	int trash_count = 0;
	double trash_sum = 0;
	double add_trash = 0;
	
	struct tm* current_time;
	time_t t = time(NULL);
	current_time = localtime(&t);
	printf("\n\nПоточний час: %s", asctime(current_time));
	
	printf("Визначення товарів, які треба списати (більше 3 років на складі)...\n");
	for (int i = 0; i < product_amount; i++) {
		if ((*current_time).tm_year - storage[i].year + 1900 > 3) {
			trash_count++;
			add_trash = storage[i].amount * storage[i].price;
			printf("\t%d: \"%s\", %d штук по ціні %.2lf треба списати: сумарно %.2lf\n", i+1, storage[i].name, storage[i].amount, storage[i].price, add_trash);
			trash_sum += add_trash;
		}
	}
	if (trash_count > 0) {
		printf("Всього %d види товару треба списати по сумарній ціні %.2lf.\n", trash_count, trash_sum);
	} else {
		printf("Нема товарів які треба списати.\n");
	}
	
	
	char binary_filename[sizeof(input_filename) / sizeof(input_filename[0]) + 4];
	strcpy(binary_filename, input_filename);
	strcat(binary_filename, ".bin");
	FILE* binary_file = fopen(binary_filename, "wb");
	if (binary_file == NULL) {
		printf("Помилка при створенні/відкритті файлу \"%s\", завершення роботи.\n", binary_filename);
		free(storage);
		return 1;
	}
	fwrite(storage, sizeof(storage[0]), product_amount, binary_file);
	fclose(binary_file);
	printf("\nІнформацію з текстового файлу \"%s\" записано у бінарний файл \"%s\".\n", input_filename, binary_filename);
	
	
	
	free(storage);
	return 0;
}
