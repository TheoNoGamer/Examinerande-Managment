#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#pragma warning (disable: 4996)

#include "simpleComands.h"
#include "struct.h"

void searchEmployee(person Employee[100]) {
	clearScreen();
	if (isAnyUsers(Employee) == true)
	{
		printf("1) Shoose from a list of all employee names \n");
		printf("2) Enter a ID manualy \n");
		int usrAns;
		scanf(" %i", &usrAns);

		int usrCount = 0;
		int tmpID;
		char usrAnswer;
		int i = 0;

		switch (usrAns)
		{
		case (1): {
			do
			{
				clearScreen();
				usrCount = 0;
				for (i = 0; i < 100; i++)
				{
					if (Employee[i].active == true)
					{
						printf("%i) %s  \n", i + 1, Employee[i].name);
						usrCount++;
					}
				}
				scanf(" %i", &usrAns);
			} while (usrAns > usrCount || usrAns < 0);
			clearScreen();
			usrAns--;
			i = usrAns;

			printUsr(Employee, i);

			break;
		}
		case (2): {
			printf("Write the ID of the employee you wich to search: ");
			scanf(" %i", &tmpID);

			bool noUser;
			for (int i = 0; i < 100; i++) {
				if (Employee[i].ID == tmpID && Employee[i].active == true) {
					printUsr(Employee, i);
					noUser = false;
					break;
				}
				else
				{
					noUser = true;
				}
			}
			if (noUser == true)
			{
				printf("There are no employees with that ID \n");
			}

			break;
		}
		default:
			break;
		}

	}
	else if (isAnyUsers(Employee) == false) {
		clearScreen();
		printf("There are no employees. \n");
	}
	else
	{
		//return 1;
	}


}
