#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#pragma warning (disable: 4996)

#include "simpleComands.h"
#include "struct.h"


void loadFile(person Employee[100]) {
	FILE* file_ptr;

	file_ptr = fopen("save.potato", "r");
	if (file_ptr == NULL) {
		printf("Error opening file!");
		return 1;
	}
	for (int i = 0; i < 100; i++) {
		if (fscanf(file_ptr, "%d %s %d %s %d %d \n", &Employee[i].active, Employee[i].name, &Employee[i].age, Employee[i].role, &Employee[i].salary, &Employee[i].ID) < 0) {
			fclose(file_ptr);
			return -1;
		}

	}
	fclose(file_ptr);

	clearScreen();
}

void saveFile(person Employee[100]) {
	FILE* file_ptr;

	file_ptr = fopen("save.potato", "w");
	if (file_ptr == NULL) {
		printf("Error opening file!");
		return 1;
	}
	for (int i = 0; i < 100; i++) {
		if (fprintf(file_ptr, "%d %s %d %s %d %d \n", Employee[i].active, Employee[i].name, Employee[i].age, Employee[i].role, Employee[i].salary, Employee[i].ID) < 0) {
			fclose(file_ptr);
			return -1;
		}

	}
	fclose(file_ptr);

	clearScreen();
}