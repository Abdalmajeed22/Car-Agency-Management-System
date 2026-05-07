#pragma once
#include<iostream>
#include<fstream>
#include"cars.h"
using namespace std;
class node {
private:
	string brand;
	node* next;
	node* prev;
	carInfo info;
public:
	node() {
		brand = "";
		next = NULL;
		prev = NULL;
	}
	friend class Brands;
};
class Brands {
private:
	node* header;
	node* trailer;
	int n;
public:
	Brands() {
		header = new node;
		trailer = new node;
		header->next = trailer;
		trailer->prev = header;
		n = 0;
	}
	bool empty() { return header->next == trailer; }
	void add(string newBrand="NA", string m = "NA", int y = 0, string c = "NA", int pr = 0) {
		node *newNode = new node;
		newNode->brand = newBrand;
		if (empty()) {
			newNode->next = header->next;
			newNode->prev = header;

			header->next = newNode;
			trailer->prev = newNode;
		}
		else {
			node* p = header->next;
			node* a = header->next;
			while (a != trailer && a->brand != newBrand) {
				a = a->next;
			}
			if (a->brand == newBrand) {
				if(m =="NA" || y == 0 || c == "NA" || pr == 0){ }
				else
				{
                   a->info.add(m, y, c, pr);
				}
				
			}
			else
			{
				while (p != trailer && p->brand <= newBrand) {
					p = p->next;
				}
				newNode->next = p;
				newNode->prev = p->prev;
				p->prev->next = newNode;
				p->prev = newNode;
			}
		}
		if (m == "NA" || y == 0 || c == "NA" || pr == 0) {}
		else
		{
			newNode->info.add(m, y, c, pr);
		}
		n++;
	}
	void print() {
		node* p = header->next;
		while (p != trailer) {
			cout << "--------" << endl;
			cout << "Brand" << endl;
			cout << p->brand;
			cout << endl;
			p->info.print();
			p = p->next;
		}
		cout << endl;
	}
	void remove(string k) {
		if (empty()) {
			cout << "The Brand list is empty" << endl;
			return;
		}
		node* p = header->next;
		while (p != trailer && p->brand != k) {
			p = p->next;
		}
		if (p == trailer) {
			cout << "The Brand name you entered not found." << endl;
			return;
	}
		p->prev->next = p->next;
		p->next->prev = p->prev;
		p->info.removeAlltheList();
		delete p;
		cout << "The Brand deleted successfully" << endl;
	}
	void removeElement(string b, string m, int y,string c,int pr) {
		node* p = header->next;
		while (p != trailer && p->brand != b) {
			p = p->next;
		}
		p->info.removee(m, y,c,pr);
	}
	void updateElement(string b,string m,int y,string c,int pr) {
		node* p = header->next;
		while (p != trailer && p->brand != b) {
			p = p->next;
		}
		if (p == trailer) {
			cout << "The Brand Not Found" << endl; return;
		}
		else {
			p->info.update(m, y, c, pr);
		}



	}
	void editName(string k,string nk) {
		if (empty()) {
			cout << "The Brand list is empty" << endl;
			return;
		}
		node* p = header->next;
		while (p!=trailer && p->brand != k) {
			p = p->next;
		}
		if (p == trailer) {
			cout << "The Brand name you entered not found." << endl;
			return;
		}
		p->brand = nk;
		cout << "The Brand name updated successfully" << endl;
		p->prev->next = p->next;
		p->next->prev = p->prev;
		//////////
		node* q = header->next;
		while (q != trailer && q->brand <= p->brand) {
			q = q->next;
		}
		p->next = q;
		p->prev = q->prev;
		q->prev->next = p;
		q->prev = p;
	}
	void searchforcar(string s,string m) {
		node* p = header->next;
		while (p != trailer && p->brand != s) {
			p = p->next;
		}
		if (p == trailer)cout << "The brand dosent exit in the agency." << endl;
		p->info.search(m);
	}
	bool booleanSearchForAcar(string s, string m) {
		node* p = header->next;
		while (p != trailer && p->brand != s) {
			p = p->next;
		}
		if (p == trailer)cout << "The brand dosent exit in the agency." << endl;
		return p->info.booleanSearch(m);

	}
	bool advanceSearchForAcar(string s, string m, int y, string c, int pr) {
		node* p = header->next;
		while (p != trailer && p->brand != s) {
			p = p->next;
		}
		return p->info.advanceSearch(m,y,c,pr);
	}
	bool search(string k) {
		node* p = header->next;
		while (p!=trailer && p->brand != k) {
			p = p->next;
		}
		if (p->brand != k) {
			return 0;
		}
		else return 1;
	}
	void BrandNameTofile(string n) {
		ofstream f;
		f.open("car_detailed_outputs.txt");
		if (!f)cout << "can not open the file" << endl;
		else {
			f << n;
		}
		f << endl;
		f.close();
	}
	void saveIntoFile() {
		node* p = header->next;
		ofstream f;
		f.open("cars.txt");
		if (!f)cout << "can not open the file" << endl;
		else {
			while (p) {
				f << p->brand;
				f << endl;
				p->info.readIntoFile(f);
				p = p->next;
			}
		}
		
		cout << "The Brand information saved to a file successfully." << endl;
		
	}
};
