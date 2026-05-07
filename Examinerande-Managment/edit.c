#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#pragma warning (disable: 4996)

#include "simpleComands.h"
#include "struct.h"

void editEmployee(person Employee[100]) {
	clearScreen();
	if (isAnyUsers(Employee) == true)
	{
		printf("1) Shoose from a list of all employee names \n");
		printf("2) Enter a name manualy \n");
		int usrAns;
		scanf(" %i", &usrAns);

		int usrCount = 0;
		char tmpName[20];
		int tmpAge;
		char tmpRole[20];
		int tmpSalary;
		int tmpID;
		bool nameIsEdited = false;
		bool ageIsEdited = false;
		bool roleIsEdited = false;
		bool salaryIsEdited = false;
		bool IDIsEdited = false;
		switch (usrAns)
		{
		case (1): {
			int i = 0;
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

			do
			{
				printUsr(Employee, i);
				printf("Edit: \n1) Name \n2) Age \n3) Role \n4) Salary \n5) ID \n6) Done \n");
				scanf(" %i", &usrAns);

				switch (usrAns)
				{
				case 1:
					printf("Write the new name: ");
					scanf(" %s", &tmpName);
					nameIsEdited = true;
					break;

				case 2:
					printf("Write the new age: ");
					scanf(" %i", &tmpAge);
					ageIsEdited = true;
					break;

				case 3:
					printf("Write the new role: ");
					scanf(" %s", &tmpRole);
					roleIsEdited = true;
					break;

				case 4:
					printf("Write the new salary: ");
					scanf(" %i", &tmpSalary);
					salaryIsEdited = true;
					break;

				case 5:
					printf("Write the new ID: ");
					scanf(" %i", &tmpID);
					for (int j = 0; j < 100; j++) {
						if (Employee[j].ID == tmpID && Employee[i].ID != Employee[j].ID && Employee[j].active == true) {
							printf("The ID is already in use! \n");
							IDIsEdited = false;
						}
						else
						{
							IDIsEdited = true;
						}
					}
					break;

				case 6:

					break;

				default:
					break;
				}
			} while (usrAns != 6);

			// show new info
			do
			{
				if (nameIsEdited == true)
				{
					printf("Name: %s \n", tmpName);
				}
				else if (nameIsEdited == false)
				{
					printf("Name: %s \n", Employee[i].name);
				}

				if (ageIsEdited == true)
				{
					printf("Age: %i \n", tmpAge);
				}
				else if (ageIsEdited == false)
				{
					printf("Age: %i \n", Employee[i].age);
				}

				if (roleIsEdited == true)
				{
					printf("Role: %s \n", tmpRole);
				}
				else if (roleIsEdited == false)
				{
					printf("Role: %s \n", Employee[i].role);
				}

				if (salaryIsEdited == true)
				{
					printf("Salary: %i \n", tmpSalary);
				}
				else if (salaryIsEdited == false)
				{
					printf("Salary: %i \n", Employee[i].salary);
				}

				if (IDIsEdited == true)
				{
					printf("ID: %i \n", tmpID);
				}
				else if (IDIsEdited == false)
				{
					printf("ID: %i \n", Employee[i].ID);
				}

				// save changes
				bool saved = false;
				do
				{
					clearScreen();
					printf("1) Save changes \n2) Disgard changes \n");
					scanf(" %i", &usrAns);

					switch (usrAns)
					{
					case 1:
						if (nameIsEdited == true)
						{
							strcpy(Employee[i].name, tmpName);
						}
						else if (nameIsEdited == false)
						{
						}

						if (ageIsEdited == true)
						{
							Employee[i].age = tmpAge;
						}
						else if (ageIsEdited == false)
						{
						}

						if (roleIsEdited == true)
						{
							strcpy(Employee[i].role, tmpRole);
						}
						else if (roleIsEdited == false)
						{
						}

						if (salaryIsEdited == true)
						{
							Employee[i].salary = tmpSalary;
						}
						else if (salaryIsEdited == false)
						{
						}

						if (IDIsEdited == true)
						{
							Employee[i].ID = tmpID;
						}
						else if (IDIsEdited == false)
						{
						}
						saved = true;
						break;
					case 2:
						saved = true;
						break;
					default:
						break;
					}
					clearScreen();
				} while (saved != true);
			} while (false);

			break;
		}
		case (2): {
			printf("Write the ID of the employee you wich to edit: ");
			scanf(" %i", &tmpID);

			for (int i = 0; i < 100; i++) {
				if (Employee[i].ID == tmpID && Employee[i].active == true) {
					do
					{
						printUsr(Employee, i);
						printf("Edit: \n1) Name \n2) Age \n3) Role \n4) Salary \n5) ID \n6) Done \n");
						scanf(" %i", &usrAns);

						switch (usrAns)
						{
						case 1:
							printf("Write the new name: ");
							scanf(" %s", &tmpName);
							nameIsEdited = true;
							break;

						case 2:
							printf("Write the new age: ");
							scanf(" %i", &tmpAge);
							ageIsEdited = true;
							break;

						case 3:
							printf("Write the new role: ");
							scanf(" %s", &tmpRole);
							roleIsEdited = true;
							break;

						case 4:
							printf("Write the new salary: ");
							scanf(" %i", &tmpSalary);
							salaryIsEdited = true;
							break;

						case 5:
							printf("Write the new ID: ");
							scanf(" %i", &tmpID);
							for (int j = 0; j < 100; j++) {
								if (Employee[j].ID == tmpID && Employee[i].ID != Employee[j].ID && Employee[j].active == true) {
									printf("The ID is already in use! \n");
									IDIsEdited = false;
								}
								else
								{
									IDIsEdited = true;
								}
							}
							break;

						case 6:

							break;

						default:
							break;
						}

					} while (usrAns != 6);

					// show new info
					do
					{
						if (nameIsEdited == true)
						{
							printf("Name: %s \n", tmpName);
						}
						else if (nameIsEdited == false)
						{
							printf("Name: %s \n", Employee[i].name);
						}

						if (ageIsEdited == true)
						{
							printf("Age: %i \n", tmpAge);
						}
						else if (ageIsEdited == false)
						{
							printf("Age: %i \n", Employee[i].age);
						}

						if (roleIsEdited == true)
						{
							printf("Role: %s \n", tmpRole);
						}
						else if (roleIsEdited == false)
						{
							printf("Role: %s \n", Employee[i].role);
						}

						if (salaryIsEdited == true)
						{
							printf("Salary: %i \n", tmpSalary);
						}
						else if (salaryIsEdited == false)
						{
							printf("Salary: %i \n", Employee[i].salary);
						}

						if (IDIsEdited == true)
						{
							printf("ID: %i \n", tmpID);
						}
						else if (IDIsEdited == false)
						{
							printf("ID: %i \n", Employee[i].ID);
						}
					} while (false);

					// save changes
					bool saved = false;
					do
					{
						printf("1) Save changes \n2) Disgard changes \n");
						scanf(" %i", &usrAns);

						switch (usrAns)
						{
						case 1:
							if (nameIsEdited == true)
							{
								strcpy(Employee[i].name, tmpName);
							}
							else if (nameIsEdited == false)
							{
							}

							if (ageIsEdited == true)
							{
								Employee[i].age = tmpAge;
							}
							else if (ageIsEdited == false)
							{
							}

							if (roleIsEdited == true)
							{
								strcpy(Employee[i].role, tmpRole);
							}
							else if (roleIsEdited == false)
							{
							}

							if (salaryIsEdited == true)
							{
								Employee[i].salary = tmpSalary;
							}
							else if (salaryIsEdited == false)
							{
							}

							if (IDIsEdited == true)
							{
								Employee[i].ID = tmpID;
							}
							else if (IDIsEdited == false)
							{
							}
							saved = true;
							break;
						case 2:
							saved = true;
							break;
						default:
							break;
						}
						clearScreen();
					} while (saved != true);
				}
			}
			break;
		}
		default:
			break;
		}

	}
	else if (isAnyUsers(Employee) == false) {
		clearScreen();
		printf("There are no employees. You need to add an employee! \n");
	}
	else
	{
		//return 1;
	}
}

