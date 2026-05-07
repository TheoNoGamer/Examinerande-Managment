#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#pragma warning (disable: 4996)

#include "simpleComands.h"
#include "struct.h"

void listEmployee(person Employee[100]) {
	clearScreen();
	for (int i = 0; i < 100; i++)
	{
		if (Employee[i].active == true)
		{
			printUsr(Employee, i);
		}
	}

	if (isAnyUsers(Employee) == false) {
		printf("There are no employees. \n");
	}

	getch();
	clearScreen();

}