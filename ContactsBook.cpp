#include "ContactsBook.h"
#include<fstream>
#include"Group.h"
#include<Windows.h>

ContactsBook::ContactsBook(int size_of_list) {
	size_of_contacts = size_of_list;
	contacts_list = new Contact[size_of_contacts];
	contacts_count = 0;
	history_count = 0;
	group_size = 200;
	grp = new Group[group_size];
	group_count = 4;
	grp[0].set_name("Family");
	grp[1].set_name("Friend");
	grp[2].set_name("Relatives");
	grp[3].set_name("Personal");
	arr = new Store_Search[500];
}
//Connstructer
ContactsBook::ContactsBook() {
	size_of_contacts = 0;
	contacts_count = 0;
	contacts_list = new Contact[5];
	history_count = 0;
	arr = new Store_Search[500];
	group_size = 200;
	grp = new Group[group_size];
	group_count = 4;
	grp[0].set_name("Family");
	grp[1].set_name("Friend");
	grp[2].set_name("Relatives");
	grp[3].set_name("Personal");
}

//Resize Function to resize the current size

void ContactsBook::resize_list() {

	int newsize = 2 * this->size_of_contacts;
	Contact* ptr;
	ptr = new Contact[newsize];
	int i;
	for (i = 0; i < size_of_contacts; i++) {
		ptr[i] = *(contacts_list[i].copy_contact());
	}
	delete[]contacts_list;
	contacts_list = nullptr;
	contacts_list = ptr;
	this->size_of_contacts = newsize;
}
//TO add a contact into the list
void ContactsBook::add_contact(const Contact& contact) {
	if (contacts_count == size_of_contacts) {
		resize_list();
		cout << "-----------------Limit Exceeds--------------  \n-------Storage Is Resize------ \n";
	}
	contacts_list[contacts_count] = contact;
	contacts_count++;
}

int ContactsBook::total_contacts() {
	cout << "Contacts count are : " << contacts_count << endl;
	return contacts_count;
}

bool ContactsBook::full() {
	if (contacts_count == size_of_contacts)
		return true;
	else
		return false;
}

//To serach a Contact BY first name and Last name According to user input

Contact* ContactsBook::search_contact(std::string first_name, std::string last_name) {
	bool x = false;
	for (int i = 0; i < contacts_count; i++) {
		if (contacts_list[i].get_Fname() == first_name) {
			if (contacts_list[i].get_Lname() == last_name) {
				x = true;
				cout << "\n-----------------Contact found------------------\n\n";
				cout << contacts_list[i];
				return contacts_list[i].copy_contact();
			}
		}
	}
	if (x == false) {
		cout << "\nContact of thses name is not exist : " << endl;
		return nullptr;
	}
}

//To serach a Contact BY Phone number According to user input


Contact* ContactsBook::search_contact(std::string phone) {
	bool x = false;
	for (int i = 0; i < contacts_count; i++) {
		if (contacts_list[i].get_mobilenum() == phone) {
			x = true;
			cout << "\n-----------------Contact found------------------\n\n";
			cout << contacts_list[i];
			return contacts_list[i].copy_contact();
		}
	}
	if (x == false) {
		cout << "\nContact of this number is not exist : " << endl;
		return nullptr;
	}
}

//To serach a Contact BY the adddress name According to user input

Contact* ContactsBook::search_contact(const Address& address) {
	bool x = false;
	for (int i = 0; i < contacts_count; i++) {
		if (contacts_list[i].equals(address)) {
			x = false;
			cout << "\n-----------------Contact found------------------\n\n";
			cout << contacts_list[i];
			return contacts_list[i].copy_contact();

		}
	}
	if (x == false) {
		cout << "\nContact of this address is not exist : " << endl;
		return nullptr;
	}
	return nullptr;
}

//Sort the contact By First name and last name According To user Choice

void ContactsBook::sort_contacts_list(Contact* contacts_list, std::string choice) {
	if (choice == "F" || choice == "f" || choice == "first" || choice == "First") {
		for (int i = 0; i < contacts_count; i++) {
			for (int j = 0; j < contacts_count; j++) {
				if (contacts_list[i].get_Fname() < contacts_list[j].get_Fname()) {
					Contact temp;
					temp = contacts_list[i];
					contacts_list[i] = contacts_list[j];
					contacts_list[j] = temp;
				}
			}
		}

	}

	if (choice == "L" || choice == "l" || choice == "last" || choice == "Last") {
		for (int i = 0; i < contacts_count; i++) {
			for (int j = 0; j < contacts_count; j++) {
				if (contacts_list[i].get_Lname() < contacts_list[j].get_Lname()) {
					Contact temp;
					temp = contacts_list[i];
					contacts_list[i] = contacts_list[j];
					contacts_list[j] = temp;
				}
			}
		}

	}
}

//To print the sorted Contact on The Screen
void ContactsBook::print_contacts_sorted(std::string choice) {
	Contact* ptr;
	ptr = new Contact[size_of_contacts];
	for (int i = 0; i < size_of_contacts; i++) {
		ptr[i] = contacts_list[i];
	}
	sort_contacts_list(ptr, choice);
	cout << "Sorted data accordinng to choice : " << endl;
	for (int i = 0; i < contacts_count; i++) {
		cout << "\nContact " << i + 1 << " \n";
		ptr[i].print();
		cout << endl;
	}
}

//To remove the same OBject means Removing Duplicants

void ContactsBook::merge_duplicates() {
	int count = 0;
	for (int i = 0; i < contacts_count; i++) {
		for (int j = i + 1; j < contacts_count; j++) {
			if (contacts_list[i].equals(contacts_list[j])) {
				count++;
				for (int k = j; k < contacts_count - 1; k++) {
					contacts_list[k] = contacts_list[k + 1];
				}
				contacts_count--;
				j--;
			}
		}
	}
	cout << "Duplicants contact removed are : " << count << endl;
}

//To save the data into a file Whose name is Enter by the user

void ContactsBook::save_to_file(std::string file_name) {
	ofstream fout;
	fout.open(file_name);
	if (!fout) {
		cout << "File cannot be opened" << endl;
	}
	else {
		fout << size_of_contacts << endl;
		for (int i = 0; i < contacts_count; i++) {
			fout << contacts_list[i].get_Fname() << " ," << contacts_list[i].get_Lname();
			fout << " ," << contacts_list[i].get_mobilenum() << " ," << contacts_list[i].get_email() << endl;
			fout << contacts_list[i].get_address().get_house() << " ," << contacts_list[i].get_address().get_street();
			fout << " ," << contacts_list[i].get_address().get_city() << " ," << contacts_list[i].get_address().get_country() << endl;
		}
		cout << "\n--------------Data is save to file successfully-----------" << endl;
	}
	fout.close();
}

//To Read the data from a file Whose name is Enter by the user

//void ContactsBook::load_from_file(std::string file_name){
//	string First_Name, Last_Name, Mobile_Num, Email, Home_A, Street_A, City_A, Country_A;
//	char x;/*For comma reading*/
//	/*First three var refer to store contsct attributes and other for address attributes*/
//	ifstream fin;
//	fin.open(file_name);
//	if (!fin) {
//		cout << "File canot be opened" << endl;
//	}
//	else {
//		fin >> size_of_contacts;
//		contacts_list = new Contact[size_of_contacts];
//		contacts_count = 0;
//		int i = 0;
//		while(!fin.eof()) {
//			fin >>First_Name;
//			fin>> x >> Last_Name >> x >> Mobile_Num >> x >> Email;
//			fin >> Home_A>> x >> Street_A >> x >> City_A >> x >> Country_A;
//			if (First_Name == "dead") {
//				break;
//			}
//			else{
//				Address *obj1=new Address(Home_A, Street_A, City_A, Country_A);
//				Contact obj(First_Name, Last_Name, Mobile_Num, Email, obj1);
//				contacts_list[i] = obj;
//				i++;
//				First_Name= "dead";
//				contacts_count++;
//			}
//			First_Name = "dead";
//		}
//		cout << "\n--------------Data is read from file successfully-----------" << endl;
//
//	}
//}

//To Read the data from a file Whose name is Enter by the user


void ContactsBook::load_from_file(std::string file_name) {
	string First_Name, Last_Name, Mobile_Num, Email, Home_A, Street_A, City_A, Country_A;
	char x;/*For comma reading*/
	/*First three var refer to store contsct attributes and other for address attributes*/
	ifstream fin;
	fin.open(file_name);
	int size;
	if (!fin) {
		cout << "File canot be opened" << endl;
	}
	else {
		fin >> size;
		while (!fin.eof()) {
			fin >> First_Name;
			fin >> x >> Last_Name >> x >> Mobile_Num >> x >> Email;
			fin >> Home_A >> x >> Street_A >> x >> City_A >> x >> Country_A;
			if (First_Name == "dead") {
				break;
			}

			else {
				Address* obj1 = new Address(Home_A, Street_A, City_A, Country_A);
				Contact obj(First_Name, Last_Name, Mobile_Num, Email, obj1);
				add_contact(obj);
			}
			First_Name = "dead";
		}
		cout << "\n--------------Data is read from file successfully-----------" << endl;
	}
}

//To print the whole List

void ContactsBook::display() {
	if (contacts_count == 0) {
		cout << "No Contact is Enter Till now \n";
	}
	else {
		for (int i = 0; i < contacts_count; i++) {
			cout << "\n-------Contact " << i + 1 << "----------- \n";
			cout << contacts_list[i];
			cout << endl;
		}
	}
}

//A New Searching Function

void ContactsBook::new_search(string name) {
	int length = name.length();
	bool x = false;
	bool no =false;
	int count = 0;
	string store;
	for (int i = 0; i < contacts_count; i++) {
		x = false;
		count = 0;
		store = contacts_list[i].get_Fname();
		int loop = store.length();
		for (int j = 0; j < loop; j++) {
			if (store[j] == '\0' || name[count] == '\0') {
				break;
			}
			if (store[j] == name[count])
				count++;
		}
		if (count == length) {
			x = true;
			no = true;
		}
		if (x==false){
			store = contacts_list[i].get_Lname();
			int loop = store.length();
			for (int j = 0; j < loop; j++) {
				if (store[j] == '\0' || name[count] == '\0') {
					break;
				}
				if (store[j] == name[count])
					count++;
			}
			if (count == length) {
				x = true;
				no = true;
			}
		}
		if (x == false) {
			count = 0;
			store = contacts_list[i].get_mobilenum();
			int loop = store.length();
			for (int j = 0; j < loop; j++) {
				if (store[j] == '\0' || name[count] == '\0') {
					break;
				}
				if (store[j] == name[count])
					count++;
			}
			if (count == length) {
				x = true;
				no = true;
			}
		}
	    if (x == false) {
			count = 0;
			store = contacts_list[i].get_email();
			int loop = store.length();
			for (int j = 0; j < loop; j++) {
				if (store[j] == '\0' || name[count] == '\0') {
					break;
				}
				if (store[j] == name[count])
					count++;
			}
			if (count == length) {
				x = true;
				no = true;
			}
		}
		if (x == false) {
			count = 0;
			store = contacts_list[i].get_address().get_house();
			int loop = store.length();
			for (int j = 0; j < loop; j++) {
				if (store[j] == '\0' || name[count] == '\0') {
					break;
				}
				if (store[j] == name[count])
					count++;
			}
			if (count == length) {
				x = true;
				no = true;
			}
		}
		 if (x == false) {
			 count = 0;
			 store = contacts_list[i].get_address().get_city();
			 int loop = store.length();
			 for (int j = 0; j < loop; j++) {
				 if (store[j] == '\0' || name[count] == '\0') {
					 break;
				 }
				 if (store[j] == name[count])
					 count++;
			 }
			 if (count == length) {
				 x = true;
				 no = true;
			 }
		 }
		if (x == false) {
			count = 0;
			store = contacts_list[i].get_address().get_street();
			int loop = store.length();
			for (int j = 0; j < loop; j++) {
				if (store[j] == '\0' || name[count] == '\0') {
					break;
				}
				if (store[j] == name[count])
					count++;
			}
			if (count == length) {
				x = true;
				no = true;
			}
		}
		if (x == false) {
			count = 0;
			store = contacts_list[i].get_address().get_country();
			int loop = store.length();
			for (int j = 0; j < loop; j++) {
				if (store[j] == '\0' || name[count] == '\0') {
					break;
				}
				if (store[j] == name[count])
					count++;
			}
			if (count == length) {
				x = true;
				no = true;
			}
		}
		if (x == true) {
			cout << "--------------Match Contact--------------\n\n";
			cout << contacts_list[i] << endl << endl;
		}
	}
	if (no == false) {
		cout << "--------------String is not exist in all the Contacts \n\n ";
	}
}

//To Update a data of a Contact

void ContactsBook::update(int index) {
	if (index<0 || index>contacts_count)
		cout << "--------------------This contact is not exist :--------------\n ";
	else {
		Contact Updated_obj;
		cin >> Updated_obj;
		for (int i = 0; i < group_count; i++) {
			grp[i].update(contacts_list[index - 1], Updated_obj);
		}
		contacts_list[index - 1] = Updated_obj;
		cout << "--------------Data updated successfully --------------------\n";
	}
}

//To view a Detail of the Single Contact

void ContactsBook::Single_Contact_Detail() {
	int index;
	cout << contacts_count << " are Exist \n";
	cout << "Enter index to view specific contact : ";
	cin >> index;
	if (index<0 || index>contacts_count) {
		cout << "---------------------This contact is not exist on this index----------------- \n";
	}
	else {
		cout << contacts_list[index - 1];
	}
}

//To Remove a contact 

void ContactsBook::remove(int index) {
	cout << endl;
	if (index<0 || index>contacts_count)
		cout << "--------------------This contact is not exist :--------------\n ";
	else {
		for (int i = 0; i < group_count; i++) {
			grp[i].delete_contact(contacts_list[index - 1]);
		}
		for (int i = index; i < contacts_count - 1; i++) {
			contacts_list[i] = contacts_list[i + 1];
		}
		contacts_count--;
		cout << "--------Contact is Deleted : ------------\n";
	}
}

//Group Fetaures 

void ContactsBook::print_group_contacts() {
	cout << "\n-----------Availabale Groups are-----------\n\n";
	for (int i = 0; i < group_count; i++)
		cout << i + 1 << "  " << grp[i].get_name() << endl;
	bool x = true;
	int index;
	while (x == true) {
		cout << endl << "Enter Group number according to available groups:\n";
		cout << "whose all contact you want to display : " << endl;
		cout << "Enter : ";
		cin >> index;
		if (index<0 || index>group_count)
			cout << "Thsi group is not exist \nInvalid Entry \n";
		else {
			x = false;
			cout << endl;
			grp[index - 1].displayall();
		}
	}
}

//To Remove a aingle Contact From the Group

void ContactsBook::remove_Group_contact() {
	cout << "\n-----------Availabale Groups are-----------\n\n";
	for (int i = 0; i < group_count; i++)
		cout << i + 1 << "  " << grp[i].get_name() << endl;
	bool x = true;
	int index;
	while (x == true) {
		cout << endl << "Enter Group number according to available groups:\n";
		cout << "whose  contact you want to delete : " << endl;
		cout << "Enter : ";
		cin >> index;
		if (index<0 || index>group_count)
			cout << "Thsi group is not exist \nInvalid Entry \n";
		else {
			x = false;
			cout << endl;
			grp[index - 1].remove_contact();
		}
	}
}

//To Create a New Group

void ContactsBook::create_new_Group() {
	string G_name;
	cout << "Enter the name of new Group : " << endl;
	cin.ignore();
	getline(cin, G_name);
	grp[group_count].set_name(G_name);
	group_count++;
}

//To Delete A Whole Group

void ContactsBook::delete_Group() {
	cout << "\n-----------Availabale Groups are-----------\n\n";
	for (int i = 0; i < group_count; i++)
		cout << i + 1 << "  " << grp[i].get_name() << endl;
	bool x = true;
	int index;
	while (x == true) {
		cout << endl << "Enter Group number You want to delete\n";
		cin >> index;
		if (index<0 || index>group_count)
			cout << "Thsi group is not exist \nInvalid Entry \n";
		else {
			x = false;
			cout << endl;
			for (int i = index - 1; i < group_count-1; i++) {
				grp[i] = grp[i + 1];
			}
			group_count--;
			cout << "-----------Group is Deleted Successfully---------\n";
		}
	}
}

//Add the Contact in the Group from existing Contacts

void ContactsBook::Add_contact_From_AC_IG() {
	cout << "------------Your Contacts are : ---------------\n\n";
	display();
	bool x = true;
	int index;
	while (x == true) {
		cout << endl << "Enter Contact number You want to add  in the group \n";
		cin >> index;
		if (index<0 || index>contacts_count)
		{
			cout << "This contact is not exist \nInvalid Entry \n";
		}
		else {
			Sleep(300);
			system("CLS");
			x = false;
			cout << endl<<endl;
			cout << "-----------Availabale Groups are-----------\n\n ";
			for (int i = 0; i < group_count; i++)
				cout << i + 1 << "  " << grp[i].get_name() << endl;
			bool y = true;
			int choic;
			while (y == true) {
				cout << endl << "Enter Group number according to available groups in int  : ";
				cin >> choic;
				if (choic<0 || choic>group_count)
					cout << "Thsi group is not exist \nInvalid Entry \n";
				else {
					y = false;
					cout << endl;
					grp[choic - 1].Add_Group_Id(contacts_list[choic-1]);
				}
			}
		}
	}
}

//To add a new contact in the Group

void ContactsBook:: Add_new_Contact_IG() {
	Contact obj;
	cin >> obj;
	add_contact(obj);
	cout << "\n\n-----------Availabale Groups are-----------\n\n ";
	for (int i = 0; i < group_count; i++)
		cout << i + 1 << "  " << grp[i].get_name() << endl;
	bool x = true;
	int index;
	while (x == true) {
		cout << endl << "Enter Group number according to available groups in int  : ";
		cin >> index;
		if (index<0 || index>group_count)
			cout << "Thsi group is not exist \nInvalid Entry \n";
		else {
			x = false;
			cout << endl;
			grp[index - 1].Add_Group_Id(obj);
		}
	}
}

//To search  a contact in the all the Groups

void ContactsBook::serach_contact_by_name_IG() {
	string fname, lname;
	cout << "--------------Enter First names and second names to search------------\n\n";
	cout << "Enter First name : ";
	getline(cin, fname);
	cin.ignore();
	cout << "Enter Last name  : ";
	getline(cin, lname);
	bool* store;
	store = new bool[group_count];
	for (int i = 0; i < group_count; i++)
		store[i]=grp[i].search_by_contact_name(fname, lname);

	bool verify=false;
	for (int i = 0; i < group_count; i++) {
		if (store[i] == true) {
			verify = true;
			break;
		}
	}

	if (verify = false)
		cout << "----------This contact is not exist in any Group -----------\n";
}

//This is the one function that implemnet all the Group Function

void ContactsBook:: implemnt_all_group_func() {
	Sleep(500);
	system("CLS");
	char choice;
	cout << "--------------Group Function------------------- \n\n";
	cout << "1) Add a new contact in Group " << endl;
	cout << "2) Add a contact in Group from existing contacts  " << endl;
	cout << "3) Search a  contact in Group " << endl;
	cout << "4) Dislay all contacts in a Group " << endl;
	cout << "5) Remove a contact from Group " << endl;
	cout << "6) Delete a whole Group " << endl;
	cout << "7) Make  a new  Group " << endl;
	cout << "\nEnter choice : ";
	cin >> choice;
	if (choice == '1')
		Add_new_Contact_IG();
	else if (choice == '2')
		Add_contact_From_AC_IG();
	else if (choice == '3')
		serach_contact_by_name_IG();
	else if (choice == '4')
		print_group_contacts();
	else if (choice == '5')
		remove_Group_contact();
	else if (choice == '6')
		delete_Group();
	else if (choice == '7')
		create_new_Group();
	else
	{
		cout << "\nWrong choice \n" << "Better luck next time " << endl;
	}
}

//To save the History of Serach

void ContactsBook::save_History(Store_Search obj) {
	if (history_count == 0)
		arr[history_count] = obj;
	else {
		for (int i = history_count; i > 0; i--) {
			arr[i] = arr[i - 1];
		}
		arr[0] = obj;
	}
	history_count++; 
}

//To Dislay a Search History 

void ContactsBook::display_Search_History() {
	if(history_count==0){
		cout << "No Contact is Searched till now";
	}
	else {
		int size;
		if (history_count < 5)
			size = history_count;
		else
			size = 5;
		for (int i = 0; i < size; i++) {
			arr[i].display_DT();
			cout << endl;
		}
	}
}
