#include<iostream>
#include<string>
#include"Date_Time.h"
#include"Store_Search.h"
using namespace std;
Store_Search::Store_Search() {
	search = " ";
}
Store_Search::Store_Search(string i, int d, int mon, int year, int hour, int min, int sec):obj(d,mon,year,hour,min,sec) {
	search = " ";
}
void Store_Search::set_DT(string i, int d, int mon, int year, int hour, int min, int sec) {
	search = i;
	obj.set_date_time(d, mon, year, hour, min, sec);
}
void Store_Search::display_DT() {
	cout << "Serach Content : " << search << endl;
	obj.print_date_time();
}

