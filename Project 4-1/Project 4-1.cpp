// Project 4-1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
	
	int month, year;// the input month and year
	do{
		std::cout << "Enter month (1-12): ";
		std::cin >> month;
		if (month < 1 || month > 12) {
			std::cout << "Invalid input. Please enter a valid month (1-12) and a non-negative year." << std::endl;
		}
	} while (month < 1 || month > 12);// Input validation for month
	
	std::cout << "Enter a year: ";// No validation for year as negative years are acceptable in some calendars
	std::cin >> year;

	int daysInMonth{};

	switch (month) {// Determine days in month and determines if leap year for February
		case 1: case 3: case 5: case 7: case 8: case 10: case 12:
			daysInMonth = 31;
		break;
		case 4: case 6: case 9: case 11:
			daysInMonth = 30;
			break;
		case 2:
			bool isLeapYear;
			if (year % 100 == 0) {
				if (year % 400 == 0) {
					isLeapYear = true;
				}
				else {
					isLeapYear = false;
				}
			}
			else {
				if (year % 4 == 0) {
					isLeapYear = true;
				}
				else {
					isLeapYear = false;
				}
			}

			if (isLeapYear) {
				daysInMonth = 29;
			}
			else {
				daysInMonth = 28;
			}
			break;
		default: // Should not be reached due to input validation
			daysInMonth = 0;
			break;
	}
	std::cout << daysInMonth << " days" << std::endl;

	return 0;
}


