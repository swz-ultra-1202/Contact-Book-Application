#include "Contact.h"
#include<fstream>
#include<cstdlib>
#include<ctime>
/*
*	Constructor that initializes all the Contact parts
*/

Contact::Contact() {
	first_name = last_name = mobile_number = email_address = " ";
	address = new Address;
}
Contact::Contact(std::string first_name, std::string last_name, std::string mobile_number, std::string email_address, Address* address) {
	this->first_name = first_name;
	this->last_name = last_name;
	this->mobile_number = mobile_number;
	this->email_address = email_address;
	this->address = address;
}

/*
*	Getter/setters f Function to set values
*/
void Contact::set_Fname() {
	cout << "Enter First name : ";
	cin.ignore();
	getline(cin, first_name);
}
void Contact::set_Lname() {
	cout << "Enter Last name : ";
	getline(cin, last_name);
}

void Contact::set_email() {
	cout << "Enter Your email : ";
	getline(cin, email_address);
}
void Contact::set_mobilenum() {
	bool x = true;
	while (x == true) {
		cout << "Enter Mobile number upto 11 digits  : ";
		//cin.ignore();
		getline(cin, mobile_number);
		if (mobile_number.length() > 11) {
			cout << "imit exceds Enter Again: " << endl;
		}
		else
			x = false;
	}
}

string Contact::get_Fname() {
	return first_name;
}
string Contact::get_Lname() {
	return last_name;
}

string Contact::get_email() {
	return email_address;
}
string Contact::get_mobilenum() {
	return mobile_number;
}

Address Contact::get_address() {
	return *address;
}
//int Contact::get_ID() {
//	return Id;
//}

/*
*	To check the pass Object equal or not:
--------------Equal Function---------------
*/
bool Contact::equals(Contact contact) {
	if (contact.first_name == this->first_name && contact.last_name == this->last_name && contact.mobile_number == this->mobile_number && contact.email_address == this->email_address) {
		if (this->address->equals(*contact.address))
			return true;
		else
			return false;
	}
	return false;
}

bool Contact::equals(Address obj) {
	if (this->address->equals(obj)) {
		return true;
	}
	else
		return false;
}


//TO copy the values 
Contact* Contact::copy_contact() {
	Contact obj;
	obj.first_name = this->first_name;
	obj.last_name = this->last_name;
	obj.mobile_number = this->mobile_number;
	obj.email_address = this->email_address;
	obj.address = this->address;
	/*
		Return a new object(deep copy of "this"[due to Address pointer, which should also be copied])
	*/
	return &obj;
}

//To set a whole object as a input function of address

void Contact::All_setter() {
	set_Fname();
	set_Lname();
	set_mobilenum();
	set_email();
	Address* obj = new Address;
	obj->All_setter();
	this->address = obj;
}

//To print the whole object by using Function
void Contact::print() {
	cout << "First name :" << first_name << "  ";
	cout << "Last name : " << last_name << "  ";
	cout << "Mobile number :" << mobile_number << "  ";
	cout << "Email :" << email_address << " " << endl;
	address->print_address();
}

//Input Operator Overloading
istream& operator>>(istream& cin, Contact& ob) {
	ob.set_Fname();
	ob.set_Lname();
	ob.set_mobilenum();
	ob.set_email();
	ob.address->set_house();
	ob.address->set_street();
	ob.address->set_city();
	ob.address->set_country();
	ob.Id = (rand() % 100)+1;
	return cin;
}
//Output Operator Overloading
ostream& operator<<(ostream& cout, Contact& ob) {
	cout << "First name :" << ob.first_name << "  ";
	cout << "Last name : " << ob.last_name << "  ";
	cout << "Mobile number :" << ob.mobile_number << "  ";
	cout << "Email :" << ob.email_address << " " << endl;
	ob.address->print_address();
	return cout;
}