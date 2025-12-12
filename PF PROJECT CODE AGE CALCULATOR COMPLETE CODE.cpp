#include<iostream>
using namespace std;
class agecalculator {
private:
	int birthday, birthmonth, birthyear;
	int currday, currmonth, curryear;
	boll isleapyear(int year) {
		return (year % 4 == 0 && year % 100 != 0 || year % 400 == 0);
	}
public:
	void drawformtitle(const string& title) {
		cout << "+================================+\n";
		cout << "|" << title;
		for (int i = 0; i < 38 - title.length(| ; i++)cout << "  ";
			cout << "|\n";
			cout << "+=============================+\n";
	}
	void inputbirthdate() {
		drawformtitle("birth date form ");
		cout << "\birth day:";
		cin >> birth day;
		cout << "|birth month:";
		cin >> birth month;
		cout << "|birth year:";
		cin >> birth year;
		cout << "+===============================+\n\n";

	}
	void inputcurrentdate() {
		drawformtitle("current date form");
		cout << "\current day:";
		cin >> current day;
		cout << "|current month:";
		cin >> current month;
		cout << "|current year:";
		cin >> current year;
		cout << "+=================================\n\n+";
	}void calculate age() {
		int monthdays[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 }
			if (isleap year(curryear))
				monthdays[1] = 29;
		if (currday < birthday) {
			currday += monthday[currmonth - 1];
			currmonth -= 1;
		}if (currmonth < birthmonth) {
			currentmonth += 12;
			currentyear -= 1;
		}int finalday = currday - birthday;
		int finalmonth = currmonth - birthmonth;
		int finalyear = curryear - birthyear;
		drawformtitle("age result ");
		cout << "\year:" << final year << endl;
		cout << "\month:" << final month << endl;
		cout << "\day:" << final day << endl;
		cout << "+=============================+\n";
	}
};
intmain() {
	age calculator age : ;
	cout << "\n+================================+\n";
	cout << "\professional age calculator|\n";
	cout << "+=================================+\n\n";
	age.input birth date();
	age.input current date();
	age.calculate age();
	return 0;
}