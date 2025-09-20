#pragma once

#ifndef BASIC_LIB
#define BASIC_LIB
#include <iostream>
#include <string>
#endif // !BASIC_LIB

#include "Address.h"


class Contact {
private:
	std::string first_name;
	std::string last_name;
	std::string mobile_number;
	std::string email_address;
	Address* address;
	int Id;
public:
	bool equals(Contact contact);
	bool equals(Address obj);
	Contact* copy_contact();

	void set_Fname();
	void set_Lname();
	void set_mobilenum();
	void set_email();

	string get_Fname();
	string get_Lname();
	string get_mobilenum();
	string get_email();
	Address get_address();
	/*int get_ID();*/
	void All_setter();
	void print();
	friend istream& operator>>(istream& cin, Contact& ob);
	friend ostream& operator<<(ostream& cout, Contact& ob);
	Contact();
	Contact(std::string first_name, std::string last_name, std::string mobile_number, std::string email_address, Address* address);
};
