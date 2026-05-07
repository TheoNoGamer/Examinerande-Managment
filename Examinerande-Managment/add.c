#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#pragma warning (disable: 4996)

#include "simpleComands.h"
#include "struct.h"

void addEmployee(person Employee[100]) {
	char tmpName[20];
	int tmpAge;
	char tmpRole[20];
	int tmpSalary;
	int tmpID;

	int contin = 1;
	do
	{
		clearScreen();
		printf("Add an employee \n");
		printf("Write the name of the employee: ");
		scanf(" %s", tmpName);
		printf("\nWrite the age of the employee: ");
		scanf(" %i", &tmpAge);
		printf("\nWrite the Role of the employee: ");
		scanf(" %s", tmpRole);
		printf("\nWrite the Salary of the employee (only numbers): ");
		scanf(" %i", &tmpSalary);

		bool useID;
		do
		{
			printf("\nWrite the ID of the employee (only numbers): ");
			scanf(" %i", &tmpID);
			for (int j = 0; j < 100; j++) {
				if (Employee[j].ID == tmpID && Employee[j].active == true) {
					printf("The ID is already in use! \n");
					useID = true;
					break;
				}
				else
				{
					useID = false;
				}
			}
		} while (useID == true);
		printf("\n");


		char usrAns_Corect;
		printf("Is this corect? (y/n) \n");
		printf("Name: %s \nAge: %i \nRole: %s \nSalary: %i \nID: %i \n", tmpName, tmpAge, tmpRole, tmpSalary, tmpID);
		scanf(" %c", &usrAns_Corect);

		if (usrAns_Corect == 'y') {
			contin = 0;
		}
		else
		{
			contin = 1;
		}
	} while (contin == 1);

	for (int i = 0; i < 100; i++)
	{
		if (Employee[i].active == false)
		{
			strcpy(Employee[i].name, tmpName);
			Employee[i].age = tmpAge;
			strcpy(Employee[i].role, tmpRole);
			Employee[i].salary = tmpSalary;
			Employee[i].ID = tmpID;
			Employee[i].active = true;
			printf("\nEmployee added succesfully! \n");
			clearScreen();
			break;
		}
	}
}
