#pragma once
#include<iostream>
#include<fstream>
#include<vector>
#include"carbrand.h"
#include"cars.h"
#include"stack.h"
#include"queue.h"
using namespace std;
struct orders {
	string name;
	string phone;
	string brand;
	string model;
};
class Agency {
private:
	Brands a;
	vector<orders> b;
	Stack<orders> finishedOrders;
	Queue<orders> inProcessOrders;

public:
	void read() {
		ifstream f;
		ofstream f1;
		f1.open("cars_output.txt");
		f.open("car_inputs.txt");
		string x, y, z;
		int b, c;
		if (!f||!f1) cout << "Can not load the file." << endl;
		else {
			while (!f.eof()) {
				f >> x >> y >> b >> z >> c;
				f1 << x<<" "<< y << " " << b << " " << z << " " << c;
				f1 << endl;
				if (f)
				a.add(x, y, b, z, c);
			}
			cout << "The Cars loaded successfully." << endl;
		}
		f.close();
		f1.close();

	}
	void readOrders(){
		ifstream f;
		ofstream f1;
		f.open("orders_input.txt");
		f1.open("orders_outputs.txt");
		if (!f || !f1) cout << "can not load the file. " << endl;
		else {
			int i = 0;
			while (!f.eof()){
				orders x;
					f >> x.name >> x.phone >>x.brand >> x.model;
					f1 << x.name << " " << x.phone << " " << x.brand << " " << x.model;
					f1 << endl;
					if(f){
						b.push_back(x);
						inProcessOrders.enqueue(x);
						i++;}
			}
			cout << "The Orders loaded successfully." << endl;
		}
		f1.close();
		f.close();
	}
	void addBrand() {
		cout << "Here you can add a car brand to the Agency." << endl;
		string s;
		cout << "Please Enter the name of the car brand please: " << endl;
		cin >> s;
		a.add(s);
		cout << "The brand has added to the Agency." << endl;
	}
	void deleteBrand() {
		if (a.empty()) {
			cout << "The brand list is empty." << endl;
			return;
		}
		cout << "Here you can delete a car brand from the Agency." << endl;
		string s;
		cout << "Please Enter the name of the car brand please: " << endl;
		cin >> s;
		a.remove(s);
	}
	void updateBrand() {
		if (a.empty()) {
			cout << "The brand list is empty." << endl;
			return;
		}
		cout << "Here you can update a car brand form the Agency." << endl;
		string s;
		int x = 1;
		while (x == 1) {
			cout << "Please Enter the name of the car brand please: " << endl;
			cin >> s;
			if (a.search(s) == 1) {
				cout << "The brand exist in the agency. " << endl;
				cout << "Please Enter the new name of the car brand please: " << endl;
				string ns;
				cin >> ns;
				a.editName(s, ns);
				break;
			}
			else {
				cout << "The brand does not exist in the agency." << endl;
				cout << "If you want to try agin press 1, Otherwise press any other number." << endl;
				cin >> x;
			}
		}
	}
	void searchBrand() {
		if (a.empty()) {
			cout << "The brand list is empty." << endl;
			return;
		}
		cout << "Here you can search for a car brand form the Agency." << endl;
		string s;
		cout << "Please Enter the name of the car brand please: " << endl;
		cin >> s;
		if (a.search(s) == 1) {
			cout << "The brand exist in the agency. " << endl;
		}
		else {
			cout << "The brand does not exist in the agency." << endl;
		}
	}
	void addToBrand() {
		if (a.empty()) {
			cout << "The brand list is empty." << endl;
			return;
		}
		string b, c, m;
		int y, p;
		int x = 1;
		while (x== 1) {
			cout << "Enter the Brand name : " << endl;
			cin >> b;
			if (a.search(b) == 1) {
				cout << "The brand exist in the agency. " << endl;
				cout << "Please enter the info of the car (Model,Year,Coler,Price)" << endl;
				cin >> m >> y >> c >> p;
				a.add(b, m, y, c, p);
				cout << "The car was added successfully." << endl;
				break;
			}
			else {
				cout << "The brand does not exist in the agency." << endl;
				cout << "You have the option to try agin by pressing 1, If you want exit press any other number." << endl;
				cin >> x;
			}
		}
	}
	void deleteFromBrand() {
		if (a.empty()) {
			cout << "The brand list is empty." << endl;
			return;
		}
		cout << "Here you can delete for a car form the Agency." << endl;
		string s;
		int x = 1;
		while (x == 1) {
			cout << "Please Enter car brand name please: " << endl;
			cin >> s;
			if (a.search(s) == 1) {
				cout << "Enter the information about the car (Model,Year,Coler,Price) : " << endl;
				string m;
				int y = 0;
				string c;
				int pr = 0;
				cin >> m;
				cin >> y;
				cin >> c;
				cin >> pr;
				a.removeElement(s, m, y, c, pr);
				break;
			}
			else {
				cout << "The brand you have entered not found, You can Try again by pressing 1, Otherwise press any other number." << endl;
				cin >> x;
			}
		}
		
	}
	void updateCar() {
		if (a.empty()) {
			cout << "The brand list is empty." << endl;
			return;
		}
		cout << "Here you can update a car info form the Agency." << endl;
		string s;
		cout << "Please Enter car brand name please: " << endl;
		cin >> s;
		if (a.search(s) == 1) {
			cout << "The brand exist in the agency " << endl;
		}
		else {
			cout << "The brand does not exist in the agency"; return;
		}
		string m, c;
		int y, p;
		int x = 1;
		while (x==1) {
			cout << "Enter all the car info (Model,Year,Coler,Price)" << endl;
			cin >> m >> y >> c >> p;
			if (a.advanceSearchForAcar(s, m, y, c, p) == 0) {
				cout << "Sorry, the car you searched for was not found." << endl;
				cout << "If you want to try again, press 1. Otherwise, Enter any number." << endl;
				cin >> x;
			}
			else if (a.advanceSearchForAcar(s, m, y, c, p) == 1) {
				a.updateElement(s, m, y, c, p);
				break;
			}
			
		}
		
	}
	void searchforAcar() {
		if (a.empty()) {
			cout << "The brand list is empty." << endl;
			return;
		}
		cout << "Here you can search for a car info form the Agency." << endl;
		string s;
		cout << "Please Enter car brand name please: " << endl;
		cin >> s;
		string m;
		cout << "Enter the car model : " << endl;
		cin >> m;
		a.searchforcar(s, m);
	}
	void print() {
		if (a.empty()) {
			cout << "The brand list is empty." << endl;
			return;
		}
		a.print();
	}
	void serveOrders() {
		int x = 1;
		while (x == 1)
		{
			if (inProcessOrders.empty()) {
				cout << "There is no orders in process." << endl;
				return;
			}
			cout << "Welcome! Here you can serve the orders." << endl;
			cout << "<=======================================>" << endl;
			cout << "This is the order that has the role." << endl;
			orders s = inProcessOrders.peek();
			cout << s.name << " ," << s.phone << " ," << s.brand << " ," << s.model << endl;
			cout << "------------------------------------------" << endl;
			if (a.booleanSearchForAcar(s.brand, s.model) == 0) {
				cout << "Sorry! we dont have this car in the Agency." << endl;
				cout << "If you want to delete the order press |1|, if want to stop serving press |0|." << endl;
				cout << "Stop serving means that you leave this menu without making any changes." << endl;
				int option = -1;
				cin >> option;
				if (option == 1) {
					inProcessOrders.dequeue();
				}
				else {
					cout << "You have the option to serv the order next time." << endl;
				}
			}
			else
			{
				cout << "These are the available cars with the same model as the order:" << endl;
				cout << "------------------------------------------" << endl;
				a.searchforcar(s.brand, s.model);
				cout << "------------------------------------------" << endl;
				cout << "You have the options\n1. serve the order by pressing |1|.\n2. cancel it by pressing|0|.\n3. stop serving the order by pressing |2|." << endl;
				int option = -1;
				cin >> option;
				if (option == 1) {
					cout << "Enter the the [year,coler and price] for the car you want to sell" << endl;
					int y, p;
					string c;
					int k = 1;
					while (k==1)
					{
						cin >> y >> c >> p;
						if (a.advanceSearchForAcar(s.brand, s.model, y, c, p) == 1) {
							a.removeElement(s.brand, s.model, y, c, p);
							finishedOrders.push(s);
							inProcessOrders.dequeue();
							cout << "The order was served successfully." << endl;
							break;
						}
						else
						{
							cout << "The car details you have entered are not correct." << endl;
							cout << "If you want to try again press 1, Otherwise press any number." << endl;
							cin >> k;
						}

					}
				}
				else if (option == 0) {
					inProcessOrders.dequeue();
					cout << "The order canceled." << endl;
				}
				else if(option==2){
					cout << "You have the option to serv the order next time." << endl;
					break;
				}
			}
			cout << "If you want to continue serving press (1),enter any another number to stop." << endl;
			cin >> x;
		}
		
	}
	void report() {
		Stack<orders> temp = finishedOrders;
		if (finishedOrders.empty()) { cout << "There is no finished orders." << endl;return; }
		for (int i = 0;i < finishedOrders.size()&&i<10;i++){
			orders s = temp.top();
			cout << s.name << " ," << s.phone << " ," << s.brand << " ," << s.model << endl;
			temp.pop();
		}
	}
	void Brandstofile() {
		if (a.empty()) {
			cout << "The brand list is empty." << endl;
			return;
		}
		a.saveIntoFile();
	}
	void placeOrder() {
		cout << "Here you can place an order." << endl;
		orders s;
		cout << "Please enter your name and phone number:" << endl;
		cin >> s.name >> s.phone;
		cout << "Enter the brand and model of the car: " << endl;
		cin >> s.brand >> s.model;
		b.push_back(s);
		inProcessOrders.enqueue(s);
		cout << "The Order placed successfully." << endl;
	}
	void finishedOrdersTofile() {
		ofstream f;
		f.open("FinishedOrdersFile.txt");
		if (!f) {
			cout << "can not save the orders to the file." << endl;
		}
		else {
			Stack<orders> temp = finishedOrders;
			if (finishedOrders.empty()) { cout << "There is no finished orders." << endl;return; }
			for (int i = 0;i < finishedOrders.size();i++) {
				orders s = temp.top();
				f <<s.name << " ," << s.phone <<" ," << s.brand <<" ,"<< s.model << endl;
				temp.pop();
			}
		}
		f.close();
		
	}
	void AllOrdersTofile() {
		if (b.empty()) {
			cout << "There are no orders that the agency accepts." << endl;
		}
		ofstream f;
		f.open("allOrdersFile.txt");
		if (!f)cout << "Can not save the orders to the file." << endl;
		else {
			for (int i = 0;i < b.size();i++) {
				f << b.at(i).name << " ," << b.at(i).phone << " ," << b.at(i).brand << " ," << b.at(i).model << endl;
		}
		}
		f.close();
	}

};