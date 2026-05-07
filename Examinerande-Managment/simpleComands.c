#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#pragma warning (disable: 4996)

#include "struct.h"

void clearScreen() {
	printf("\033[H\033[J");
}

void printUsr(person Employee[100], int i) {
	printf("%s \n", Employee[i].name);
	printf("Age: %i; Role: %s; Salary: %i; ID: %i", Employee[i].age, Employee[i].role, Employee[i].salary, Employee[i].ID);
	printf("\n");
}