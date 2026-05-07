#pragma once
#include<iostream>
#include"carbrand.h";
using namespace std;
class snode {
private:
	snode* next;
	string model;
	string coler;
	int price;
	int year;
public:
	friend class carInfo;
};
class carInfo{
private:
	int n;
	snode* head;
public:
	carInfo(){
		head = NULL;
		n = 0;
	}
	~carInfo() {
		while (!empty())
			removeFront();
	}
	bool removee(string m, int y,string c,int pr) {
		if (head == NULL) {
			cout << "the brand is empty" << endl;
			return 0;
		}
		snode* p = head;
		snode* q = nullptr;
		if (p != nullptr && p->model == m && p->year == y&&p->coler==c&&p->price==pr) {
			removeFront();
			return true;
		}
		while (p && (p->model != m || p->year != y || p->coler!=c || p->price!=pr)) {
			q = p;
			p = p->next;
		}
		if (p == nullptr) {
			cout << "The car not found." << endl;
			return false;
		}
		q->next = p->next;
		p->next = nullptr;
		delete p;
		cout << "Deleted successfully." << endl;
		return true;
	}
	bool empty() { return head == nullptr; }
	void  removeFront() {
		if (empty()) return;
		snode* p = head;
		head = head->next;
		p->next = NULL;
		delete p;
		n--;
	}
	void removeAlltheList() {
		while (!empty())
			removeFront();
		head = NULL;
	}
	void add(string m, int y, string c, int pr) {
		snode* newNode = new snode;
		newNode->next = NULL;
		newNode->model = m;
		newNode->year = y;
		newNode->coler = c;
		newNode->price = pr;

		if (empty()) {
			head = newNode;
		}
		else if (head->year <= newNode->year) {
			newNode->next = head;
			head = newNode;
		}
		else {
			snode* p = head;
			snode* q = NULL;

			while (p != NULL && p->year >= newNode->year) {
				q = p;
				p = p->next;
			}
			newNode->next = p;
			if (q != NULL) {
				q->next = newNode;
			}
		}

		n++;
	}
	void removeForUpdateFunction(string m,int y,string c,int pr) {
		//if (empty()) return false;
		snode* prev = nullptr;
		snode* cur = head;
		while (cur && (cur->model != m|| cur->year!=y || cur->coler!=c || cur->price!=pr))
		{
			prev = cur;
			cur = cur->next;
		}
		prev->next = cur->next;
		cur->next = nullptr;
		delete cur;
	}
	void update(string m,int y,string c,int pr) {
		snode* p = head;
		int n = 0;
		string nm;
		int ny = 0;
		string nc;
		int np = 0;
		if (p->model == m && p->year == y && p->coler == c && p->price == pr) {
			cout << "From this list, you can change the information about the car you have searched." << endl;
			cout << "1. " << p->model << " if you wanna change it enter 1 then enter the new model name otherwise enter 0 :" << endl;
			cin >> n;
			if (n == 1) {
				cin >> nm;
				p->model = nm;
				cout << "The model has changed" << endl;
				n = -1;
			}
			else {
				cout << "Ok, the model will stay the same " << endl;n = -1;
			}
			cout << "2. " << p->year << " if you wanna change it enter 1 then enter the new year  otherwise enter 0 :" << endl;
			cin >> n;
			if (n == 1) {
				cin >> ny;
				p->year = ny;
				cout << "The model has changed" << endl;n = -1;
			}
			else {
				cout << "Ok, the year will stay the same " << endl;n = -1;
			}
			cout << "3. " << p->coler << " if you wanna change it enter 1 then enter the new year  otherwise enter 0 :" << endl;
			cin >> n;
			if (n == 1) {
				cin >> nc;
				p->coler = nc;
				cout << "The coler has changed" << endl;n = -1;
			}
			else {
				cout << "Ok, the coler will stay the same " << endl;n = -1;
			}
			cout << "4.Price: " << p->price << " if you wanna change it enter 1 then enter the new model name otherwise enter 0 :" << endl;
			cin >> n;
			if (n == 1) {
				cin >> np;
				p->price = np;
				cout << "The price has changed" << endl;
				n = -1;
			}
			else {
				cout << "Ok, the model will stay the same " << endl;n = -1;
			}
			snode* k = new snode;
			k->coler = p->coler;
			k->model = p->model;
			k->price = p->price;
			k->year = p->year;
			removeFront();
			add(k->model, k->year, k->coler, k->price);
	
		}
		else {
	     	snode* q = nullptr;
			while (p &&( p->model != m || p->year != y || p->coler != c || p->price != pr))
			{
				q = p;
				p = p->next;
			}
			/*if (q == nullptr) {
				cout << "this game is so shit" << endl;
				return;
			}*/
			cout << "From this list, you can change the information about the car you have searched." << endl;
			cout << "1.Model: " << p->model << " if you wanna change it enter 1 then enter the new model name otherwise enter 0 :" << endl;
			cin >> n;
			if (n == 1) {
				cin >> nm;
				p->model = nm;
				cout << "The model has changed" << endl;
				n = -1;
			}
			else {
				cout << "Ok, the model will stay the same " << endl;n = -1;
			}
			cout << "2.Year " << p->year << " if you wanna change it enter 1 then enter the new year  otherwise enter 0 :" << endl;
			cin >> n;
			if (n == 1) {
				cin >> ny;
				p->year = ny;
				cout << "The model has changed" << endl;n = -1;
			}
			else {
				cout << "Ok, the year will stay the same " << endl;n = -1;
			}
			cout << "3.Coler " << p->coler << " if you wanna change it enter 1 then enter the new year  otherwise enter 0 :" << endl;
			cin >> n;
			if (n == 1) {
				cin >> nc;
				p->coler = nc;
				cout << "The coler has changed" << endl;n = -1;
			}
			else {
				cout << "Ok, the coler will stay the same " << endl;n = -1;
			}
			cout << "4.Price: " << p->price << " if you wanna change it enter 1 then enter the new model name otherwise enter 0 :" << endl;
			cin >> n;
			if (n == 1) {
				cin >> np;
				p->price = np;
				cout << "The price has changed" << endl;
				n = -1;
			}
			else {
				cout << "Ok, the model will stay the same " << endl;n = -1;
			}
			/*if (p->next == NULL) {
				cout << "this shit is boring" << endl;
				return;
			}*/
			snode* k = new snode;
			k->coler = p->coler;
			k->model = p->model;
			k->price = p->price;
			k->year = p->year;
			q->next = p->next;
			p->next = nullptr;
			delete p;
			add(k->model, k->year, k->coler,k->price);
		}
		
	}
	bool booleanSearch(string m) {
		snode* p = head;
		while (p) {
			if (p->model == m) {
				return 1;
			}
			p = p->next;
		}
		return 0;

	}
	bool advanceSearch(string m, int y, string c, int pr) {
		snode* p = head;
		while (p) {
			if (p->model == m&&p->year==y&& p->coler ==c&&p->price==pr) {
				return 1;
			}
			p = p->next;
		}
		return 0;
	}
	void  search(string m) {
		snode* p = head;
		int x = 0;
		while (p) {
			if (p->model == m) {
				cout << "A car found with this details : " << endl;
				cout << p->model << " ," << p->year << " ," << p->coler << " ," << p->price << endl;
				x++;
			}
			p = p->next;
		}
		if (x == 0) {
			cout << "The car not found in the agency." << endl;
		}
	
	}
	void carInfoToFile(ofstream &f,string n,int y,string c,int pr) {
		
			f << n << " " << y << " " << c << " " << pr << endl;

	}
	void readIntoFile(ofstream& f) {
		snode* p = head;
			while (p) {
				f << p->model << " " << p->year << " " << p->coler << " " << p->price << endl;
				p = p->next;
			}
	}
	void print() {
		snode* p = head;
		while (p) {
			cout << " Model : " << p->model << " Year : " << p->year << " Coler : " << p->coler << " price : " << p->price << endl;
			p = p->next;
		}
	}

	
};