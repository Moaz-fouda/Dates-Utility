#pragma warning(disable : 4996)
#include<iostream>
#include<ctime>
#include<string>
#include"ClsDate.h"
#include<algorithm>
#include<vector>
using namespace std;
int main() {
	ClsDate Date1;
	Date1.Print();
	ClsDate Date2("15/08/2020");
	Date2.Print();
	ClsDate Date3(1, 1, 2000);
	Date3.Print();
	Date1.IncreaseDateByOneMonth();
	Date1.Print();
	ClsDate Date4 = ClsDate::IncreaseDateByOneMonth(Date2);
	Date4.Print();
	Date3.PrintMonthCalendar();
	ClsDate::PrintYearCalendar(2024);
	cout << Date1.IsValidDate() << endl;
	return 0;
}