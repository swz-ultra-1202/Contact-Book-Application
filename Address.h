#pragma once
#include <iostream>
#include <string>
using namespace std;

class Address {
private:
	std::string house;
	std::string street;
	std::string city;
	std::string country;

public:
	bool equals(const Address& address);
	void print_address();
	Address copy_address();
	string get_house();
	string get_street();
	string get_city();
	string get_country();

	void set_house();
	void set_street();
	void set_city();
	void set_country();
	void All_setter();
	Address(std::string house, std::string street, std::string city, std::string country);
	Address();
	friend istream& operator>>(istream& cin, Address& obj);
	friend ostream& operator<<(ostream& cout, Address& obj);
};

