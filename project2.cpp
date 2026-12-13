//Perpetual Day Calculator
//Name: Ethyn Xayavong
#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
	int month = 13, day, x1, x2, x3, x4, x5, x6, finnum, cday = 1, cmon = 6, cyr = 2026, userdate, findate, newyear, weeknum, fullyear2, newcent, newcent2, fullyear, daymin, newday = 0, blank, century, year, jan = 1, feb = 2, mar = 3, apr = 4, may = 5, jun = 6, jul = 7, aug = 8, sep = 9, oct = 10, nov = 11, dec = 12;
	string finday, finmon;
	cout << "Enter the month(1-12): ";
	if (!(cin >> month)) {
		cout << "Invalid Entry" << endl;
		exit(EXIT_FAILURE);
	}
	else if (month > 12) {
		cout << "Invalid Entry" << endl;
		exit(EXIT_FAILURE);
	}
	int newmonth = month - 2;

	cout << "Enter the day for month " << month << ": ";
	if (!(cin >> day)) {
		cout << "Invalid Entry" << endl;
		exit(EXIT_FAILURE);
	}
	else if (day > 31) {
		cout << "Invalid Entry" << endl;
		exit(EXIT_FAILURE);
	}
	else if (month == 2 && day > 28) {
		cout << "Invalid Entry" << endl;
		exit(EXIT_FAILURE);
	}
	else if (month == 9 && month > 30) {
		cout << "Invalid Entry" << endl;
		exit(EXIT_FAILURE);
	}
	else if (month == 4 && day > 30) {
		cout << "Invalid Entry" << endl;
		exit(EXIT_FAILURE);
	}
	else if (month == 6 && day > 30) {
		cout << "Invalid Entry" << endl;
		exit(EXIT_FAILURE);
	}
	else if (month == 11 && day > 30) {
		cout << "Invalid Entry" << endl;
		exit(EXIT_FAILURE);
	}
	cout << "Enter the year for " << month << "-" << day << ": ";
	if (!(cin >> fullyear)) {
		cout << "Invalid Entry" << endl;
		exit(EXIT_FAILURE);
	}
	int mon = fullyear;
	century = fullyear / 100;
	year = fullyear % 100;

	if (newmonth == -1) {
		newmonth = 11;
		fullyear = fullyear - 1;
	}
	else if (newmonth == 0) {
		newmonth = 12;
		fullyear = fullyear - 1;
	}

	if (fullyear < 1582) {
		blank = fullyear % 400;
		if (blank != 0) {
			day = day + 10;
			daymin = 15 - century;
			newday = day - daymin;
			day = day - 10;
		}
	}
	newcent = fullyear / 100;
	newyear = fullyear % 100;
	x1 = newday;
	if (newday == 0) {
		x1 = day;
	}
	x2 = newcent * 5;
	x3 = newyear;
	x4 = newcent / 4;
	x5 = newyear / 4;
	x6 = newmonth * 2.6 - .2;
	finnum = x1 + x2 + x3 + x4 + x5 + x6;
	weeknum = finnum % 7;
	if (weeknum == 1) {
		finday = "Monday";
	}
	else if (weeknum == 2) {

		finday = "Tuesday";
	}
	else if (weeknum == 3) {

		finday = "Wednesday";
	}
	else if (weeknum == 4) {

		finday = "Thursday";
	}
	else if (weeknum == 5) {

		finday = "Friday";
	}
	else if (weeknum == 6) {

		finday = "Saturday";
	}
	else if (weeknum == 0) {

		finday = "Sunday";
	}
	if (month == 1) {
		finmon = "January";
	}
	else if (month == 2) {
		finmon = "Febuary";
	}
	else if (month == 3) {
		finmon = "March";
	}
	else if (month == 4) {
		finmon = "April";
	}
	else if (month == 5) {
		finmon = "May";
	}
	else if (month == 6) {
		finmon = "June";
	}
	else if (month == 7) {
		finmon = "July";
	}
	else if (month == 8) {
		finmon = "August";
	}
	else if (month == 9) {
		finmon = "September";
	}
	else if (month == 10) {
		finmon = "October";
	}
	else if (month == 11) {
		finmon = "November";
	}
	else if (month == 12) {
		finmon = "December";
	}
	if (month < cmon || day < cday && mon < cyr) {
		cout << finmon << " " << day << ", " << mon << " was a " << finday << endl;
	}
	else {
		cout << finmon << " " << day << ", " << mon << " is a " << finday << endl;
	}


	return 0;
}