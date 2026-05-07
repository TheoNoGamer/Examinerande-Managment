#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <conio.h>
#pragma warning (disable: 4996)

#include "struct.h"
#include "add.h"
#include "edit.h"
#include "remove.h"
#include "list.h"
#include "simpleComands.h"

bool isAnyUsers(person Employee[100]) {
	for (int i = 0; i < 100; i++)
	{
		if (Employee[i].active == true) {
			return true;
		}
	}
	return false;
}

void Exit() {
	clearScreen();
	char usrAns;

	do
	{
		printf("Any unsaved changes will be lost! Do you want to exit? (y/n) \n");
		scanf(" %c", &usrAns);

		if (usrAns == 'y') {
			exit(0);
		}
		else if (usrAns == 'n')
		{
			clearScreen();
			break;
		}
		else
		{
			clearScreen();
			printf("Invalid input! \n");
		}

	} while (true);

}

int main() {
	person Employee[100];
	for (int i = 0; i < 100; i++) { Employee[i].active = false; }

	do
	{
		printf("1) Add Employee \n2) Edit Employee \n3) Remove Employee \n4) List Employees \n5) Search Employee \n6) Load file \n7) Save file \n8) Exit\n");
		int usrAns;
		scanf(" %i", &usrAns);

		switch (usrAns) {
		case 1:
			addEmployee(Employee);
			break;
		case 2:
			editEmployee(Employee);
			break;
		case 3:
			removeEmployee(Employee);
			break;
		case 4:
			listEmployee(Employee);
			break;
		case 5:
			searchEmployee(Employee);
			break;

		case 6:
			loadFile(Employee);
			break;
		case 7:
			saveFile(Employee);
			break;

		case 8:
			Exit();

		default:
			break;
		}
	} while (true);


	return 0;
}

