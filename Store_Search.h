#pragma once
#include<string>
#include"Date_Time.h"
using namespace std;
class Store_Search {
	string search;
	Date_Time obj;
public:
	Store_Search();
	Store_Search(string i, int d, int mon, int year, int hour, int min, int sec);
	void set_DT(string id, int d, int mon, int year, int hour, int min, int sec);
	void display_DT();

};