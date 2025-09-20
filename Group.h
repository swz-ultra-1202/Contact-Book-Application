#pragma once
#include<string>
#include"Contact.h"
using namespace std;
class Group {
	string group_Name;
	int* list;
	int size;
	int current_count;
	Contact* ptr;
public:
	Group();
	Group(int max);
	void set_name(string name);
	string get_name();
	void Add_Group_Id(Contact obj);
	void Resize();
	void displayall();
	void remove_contact();
	void delete_contact(Contact object);
	bool search_by_contact_name(string Fname,string L_name);
	bool searchid(int id);
	void update(Contact old_obj,Contact new_obj);
};