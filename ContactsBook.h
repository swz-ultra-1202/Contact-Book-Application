#pragma once
#include "Address.h"
#include "Contact.h"
#include"Group.h"
#include"Store_Search.h"
#ifndef BASIC_LIB
#define BASIC_LIB
#include <iostream>
#include <string>
#endif // !BASIC_LIB

class ContactsBook {
private:
	Contact* contacts_list; // array of contacts
	int size_of_contacts;   // storage limit
	int contacts_count;
	// total contacts currently stored, next contact will be 
	// stored at this count plus 1 index
	Group* grp;
	int group_count;
	int group_size;
	Store_Search* arr;
	int history_count;
public:
	void add_contact(const Contact& contact);
	int total_contacts();
	Contact* search_contact(std::string first_name, std::string last_name);
	Contact* search_contact(std::string phone);
	Contact* search_contact(const Address& address);
	/*Group Features*/
	void print_group_contacts();
	void remove_Group_contact();
	void create_new_Group();
	void delete_Group();
	void Add_contact_From_AC_IG();
	void Add_new_Contact_IG();
	void serach_contact_by_name_IG();

	//One feture that will be implement in msin
	void implemnt_all_group_func();

	ContactsBook(int size_of_list);
	void display();
	ContactsBook();
	void print_contacts_sorted(std::string choice); // Only two choices first_name or last_name
	void merge_duplicates(); // Implement this function that finds and merges all the duplicates
	// Duplicate means exact equal, this means if
/*
*  This function loads contacts from the given file (see details in ContactsBook.cpp)
*/
	void load_from_file(std::string file_name);
	void save_to_file(std::string file_name);
	void new_search(string name);
	void update(int index);
	void remove(int index);
	void Single_Contact_Detail();
	void save_History(Store_Search obj);
	void display_Search_History();
private:
	bool full();
	void resize_list();
	void sort_contacts_list(Contact* contacts_list, std::string choice);
};
