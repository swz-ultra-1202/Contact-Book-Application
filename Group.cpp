#include<iostream>
#include<string>
#include"Group.h"
#include"Contact.h"
#include<windows.h>
using namespace std;
Group::Group() {
	 current_count = 0;
	 size = 100;
	list = new int [size];
	ptr = new Contact[size];
}
Group::Group(int max) {
	size = current_count = 0;
	size = max;
	list = new int[max];
	ptr = new Contact[size];
}
void Group::set_name(string name) {
	group_Name = name;
}
string Group ::get_name() {
	return group_Name;
}

void Group::Resize() {
	int newsize = 2 * this->size;
	int* ptr2;
	Contact* ptr3;
	ptr3 = new Contact[newsize];
	ptr2 = new int[newsize];
	int i;
	for (i = 0; i < size; i++) {
		ptr2[i] = list[i];
		ptr[3] = ptr[i];
	}
	list = ptr2;
	ptr = ptr3;
	this->size = newsize;
	delete []ptr2;
	delete[]ptr3;
	ptr2 = nullptr;
	ptr3 = nullptr;
}
void Group::Add_Group_Id(Contact obj ) {
	if (current_count == size){
		Resize();
	}
	cout << "Enter its group Id in INT : Otherwise moye moye Ocuur :  " << endl << endl;
	cout << "Enter :  ";
	cin >> list[current_count];
	ptr[current_count] = obj;
	cout << "Contact is Enter to " << group_Name << " Successfully" << endl;
	current_count++;
}
bool Group::searchid(int id) {
	bool x = true;
	for (int i = 0; i < current_count; i++) {
		if (list[i] == id) {
			cout << "------------------Details of this contact--------------\n\n ";
			cout << "Group name : " << group_Name << endl;
			cout << ptr[i];
			cout << endl;
			x = true;
			break;
		}
	}
	return x;
}

void Group::displayall() {
	if (current_count == 0) {
		cout << "No Contacts in the Group exist \n";
	}
	else {
		cout << "\nGroup name : " << group_Name << endl;
		for (int i = 0; i < current_count; i++) {
			cout << "--------------Contact " << i + 1 << "--------------\n";
			cout << ptr[i];
			cout << endl;
		}
	}
}

void Group::remove_contact() {
	Sleep(500);
	system("CLS");
	displayall();
	bool x = true;
	int index;
	if (current_count == 0) {
		cout << "No contact is added in the group till now " << endl;
	}
	else {

		while (x == true) {
			cout << endl << "Enter the contact index you want to remove according to available \n";
			cout << "Enter : ";
			cin >> index;
			if (index<0 || index>current_count)
				cout << "This Contact is not exist \nInvalid Entry \n";
			else {
				for (int i = index - 1; i < current_count - 1; i++) {
					ptr[i] = ptr[i + 1];
					list[i] = list[i + 1];
				}
				x = false;
				current_count--;
				cout << "Contact is removed from " << group_Name << "Succesfully \n";
			}

		}
	}
}

void Group::delete_contact(Contact object) {
	for (int i = 0; i < current_count; i++) {
		if (ptr[i].equals(object)) {
			for (int j = i; j < current_count - 1; j++) {
				list[j] = list[j + 1];
				ptr[j] = ptr[j + 1];
			}
			current_count--;
		}
	}
}

bool Group::search_by_contact_name(string Fname, string L_name) {
	bool x = true;
	for (int i = 0; i < current_count; i++) {
		if (ptr[i].get_Fname() == Fname&&ptr[i].get_Lname()==L_name) {
			cout << "------------------Details of this contact--------------\n\n ";
			cout << "Group name : " << group_Name << endl;
			cout << ptr[i];
			cout << endl;
			x = true;
			break;
		}
	}
	return x;
}
void Group::update(Contact old_obj, Contact new_obj) {
	for (int i = 0; i < current_count; i++) {
		if (ptr[i].equals(old_obj)) {
			ptr[i] = new_obj;
			break;
		}
	}
}