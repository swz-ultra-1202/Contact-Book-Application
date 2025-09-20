#include<iostream>
#include "ContactsBook.h"
#include "Contact.h"
#include"Address.h"
#include<windows.h>
#include"Store_Search.h"
#include<ctime>
using namespace std;
int main() {
	int size;
	Address Address_Object;
	Contact Contact_object;
	Store_Search obj;
	char choice;
	string ID;
	ContactsBook array(15);
	bool x = true;
	while (x == true) {
		/*Menu on the Screen*/
		cout << "A. Create contacts list on given size\n";
		cout << "B. Add New Contact\n";
		cout << "C. Merge Duplicates\n";
		cout << "D. Store To File\n";
		cout << "E. Load From File\n";
		cout << "F. Print Contacts \n";
		cout << "G. Print Sorted contact\n";
		cout << "H. Search contact by first name or last name \n";
		cout << "I. Search contacts by Phone number\n";
		cout << "J. Search contacts by Address\n";
		cout << "K. Display Count of Contacts\n";
		cout << "L. For new serach method \n";
		cout << "M. For Implementing Group Features \n";
		cout << "N. For Viewing Search History \n";
		cout << "O. To delete a contact \n";
		cout << "P. to update a contact \n";
		cout << "Q. To view a single contact \n";
		cout << "R. Exit\n";
		cout << "\n\nEnter your choice in A ,B,C....form :  ";
		cin >> choice;

		/*Give Different choices on the Input*/

		if (choice == 'A' || choice == 'a') {
			cout << "Enter the size of the cotcat book : ";
			cin >> size;
			ContactsBook object(size);
			array = object;
			cout << "\n\n------------Waiit-----------------\n";
			Sleep(2000);
			system("CLS");
		}
		else if (choice == 'B' || choice == 'b') {
			cin >> Contact_object;
			array.add_contact(Contact_object);
			cout << "\nContact is inserted successfully" << endl;
			Sleep(2000);
			system("CLS");
		}
		else if (choice == 'C' || choice == 'c') {
			array.merge_duplicates();
			Sleep(2000);
			system("CLS");
		}
		else if (choice == 'D' || choice == 'd') {
			string File_name;
			cout << "Enter the name of the storing file : ";
			cin.ignore();
			getline(cin, File_name);
			array.save_to_file(File_name);
			Sleep(2000);
			system("CLS");
		}
		else if (choice == 'E' || choice == 'e') {
			string File_name;
			cout << "Enter the name of the loading file : ";
			cin.ignore();
			getline(cin, File_name);
			array.load_from_file(File_name);
			Sleep(2000);
			system("CLS");
		}
		else if (choice == 'F' || choice == 'f') {
			array.display();
			Sleep(10000);
			system("CLS");
		}
		else if (choice == 'G' || choice == 'g') {
			string input;
			bool x = true;
			while (x == true) {
				cout << "Enter your sorted choice \n F/f/first  for Last name \nL/l/last for last name \n";
				cin >> input;
				if (input != "F" && input != "f" && input != "first" && input != "First" && input != "L" && input != "l" && input != "last" && input != "Last") {
					cout << "Wrong input \nEnter According to the Given Format\n";
				}
				else {
					x = false;
					break;
				}
			}
			array.print_contacts_sorted(input);
			Sleep(10000);
			system("CLS");
		}
		else if (choice == 'H' || choice == 'h') {
			string First_Name, Last_Name;
			cout << "Enter fiirst name : ";
			cin.ignore();
			getline(cin, First_Name);
			cout << "Enter Last name : ";
			getline(cin, Last_Name);
			array.search_contact(First_Name, Last_Name);
			Sleep(2000);
			system("CLS");
		}
		else if (choice == 'I' || choice == 'i') {
			string phone_Address;
			cout << "Enter phone number  :  ";
			cin.ignore();
			getline(cin, phone_Address);
			array.search_contact(phone_Address);
			Sleep(2000);
			system("CLS");
		}
		else if (choice == 'J' || choice == 'j') {
			cin.ignore();
			cin >> Address_Object;
			array.search_contact(Address_Object);
			Sleep(2000);
			system("CLS");
		}
		else if (choice == 'K' || choice == 'k') {
			array.total_contacts();
			Sleep(2000);
			system("CLS");
		}
		/*Breaking Condition*/

		else if (choice == 'L' || choice == 'l') {
			string name;
			cout << "Enter string to serach : " ;
			cin.ignore();
			getline(cin, name);

			time_t currentTime = std::time(nullptr);
			std::tm localTimeInfo;
			localtime_s(&localTimeInfo, &currentTime);
			int year = localTimeInfo.tm_year + 1900; // Years since 1900
			int month = localTimeInfo.tm_mon + 1; // Months since January (0-based)
			int day = localTimeInfo.tm_mday; // Day of the month (1–31)
			int hour = localTimeInfo.tm_hour; // Hours since midnight (0–23)
			int minute = localTimeInfo.tm_min; // Minutes after the hour (0–59)
			int second = localTimeInfo.tm_sec; // Seconds after the minute (0–60)
			obj.set_DT(name, day, month, year, hour, minute, second);
			array.save_History(obj);
			array.new_search(name);
			Sleep(2000);
			system("CLS");
		}
		else if (choice == 'M' || choice == 'm') {
			array.implemnt_all_group_func();
			Sleep(2000);
			system("CLS");
		}

		else if (choice == 'N' || choice == 'n') {
			array.display_Search_History();
			Sleep(2000);
			system("CLS");
		}
		else if (choice == 'O' || choice == 'o') {
			int ind;
			array.display();
			cout << "\n\nEnter the index of the contact which you want to delete in int  ";
			cout << "Otherwise Moye moye occur : "<<endl<<endl;
			cout << "Enter : ";
			cin >> ind;
			array.remove(x);
			Sleep(2000);
			system("CLS");
		}
		else if (choice == 'P' || choice == 'p') {
			int ind;
			array.display();
			cout << "\n\nEnter the index of the contact which you want to  in int  ";
			cout << "Otherwise Moye moye occur : " << endl << endl;
			cout << "Enter : ";
			cin >> ind;
			array.update(ind);
			Sleep(2000);
			system("CLS");
		}
		else if (choice == 'Q' || choice == 'q') {
			array.Single_Contact_Detail();
			Sleep(2000);
			system("CLS");
		}
		else if (choice == 'R' || choice == 'r') {
			Sleep(2000);
			system("CLS");
			x = false;
			break;
		}

		/*Exception Handling*/

		else {
			cout << "Wrong choice \nEnter again ";
			Sleep(2000);
			system("CLS");
		}
	}
	system("pause");
	return 0;
}