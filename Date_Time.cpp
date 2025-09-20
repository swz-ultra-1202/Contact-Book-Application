#include<iostream>
#include"Date_Time.h"
using namespace std;
Date_Time::Date_Time() {
	month = year = day = hour = min = sec = 0;
}
Date_Time::Date_Time(int d, int mon, int year, int hour, int min, int sec) {
	this->day = d;
	this->month = mon;
	this->year = year;
	this->hour = hour;
	this->min = min;
	this->sec = sec;
}
void Date_Time::set_date_time(int d, int mon, int year, int hour, int min, int sec) {
	this->day = d;
	this->month = mon;
	this->year = year;
	this->hour = hour;
	this->min = min;
	this->sec = sec;
}
void Date_Time::print_date_time() {
	cout << "Date is : " << day << "/" << month << "/" << year << endl;
	cout << "Time is : " << hour << ":" << min << ":" << sec << endl;
}