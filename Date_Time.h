#pragma once
class Date_Time {
	int day,month, year, hour, min, sec;
public:
	Date_Time();
	Date_Time(int d, int mon, int year, int hour, int min, int sec);
	void set_date_time(int d, int mon, int year, int hour, int min, int sec);
	void print_date_time();
};