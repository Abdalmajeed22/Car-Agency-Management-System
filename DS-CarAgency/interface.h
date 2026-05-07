#pragma once
#include<iostream>
#include"mangement.h"
using namespace std;
class interFace {
private:
	Agency a;
	int readingCounter;
	void admin() {
		cout << "-------------------------------------------------------------" << endl;
		cout << "Admin! Welcome to the Agency system." << endl;
		cout << "You have the following operations. Choose an operation by entering the letter next to it." << endl;
		cout << "if you want to exit just enter p. " << endl;
		cout << "-------------------------------------------------------------" << endl;
		cout << "a.Load cars info form the file.            | b.Load orders from the file." << endl;
		cout << "c.Add Brand.       |  d.Update Brand.      | e.Delete Brand." << endl;
		cout << "f.Search For Brand.|  g.Add Car.           | h.Update Car." << endl;
		cout << "i.Delete Car.      |  k.Search for a car.  | l.Show All." << endl;
		cout << "m.Report.          |  n.Proccess Order.    | o.Save the brands info. to (car.txt) file." << endl;
		cout << "r.Save the finished orders to (FinishedOrdersFile.txt) file." << endl;
		cout << "s.Save all accepted orders to (allOrdersFile.txt) file." << endl;
		cout << "p.Exit." << endl;

		char chose = 'z';
		while (chose != 'p') {
			cin >> chose;
			if (chose == 'a') {
				int choo = 1;
				if (readingCounter == 0) {
					a.read(); readingCounter++;
				}
				else {
					cout << "You are about to read from the file for the second time, that may cause a double reading problem." << endl;
					cout << "If you want to read for the second time press 1, otherwise press any number" << endl;
					cin >> choo;
					if (choo == 1) {
						a.read();
					}
				}

			}
			else if (chose == 'b')
				a.readOrders();
			else if (chose == 'c')
				a.addBrand();
			else if (chose == 'd')
				a.updateBrand();
			else if (chose == 'e')
				a.deleteBrand();
			else if (chose == 'f')
				a.searchBrand();
			else if (chose == 'g')
				a.addToBrand();
			else if (chose == 'h')
				a.updateCar();
			else if (chose == 'i')
				a.deleteFromBrand();
			else if (chose == 'k')
				a.searchforAcar();
			else if (chose == 'l')
				a.print();
			else if (chose == 'm')
				a.report();
			else if (chose == 'n')
				a.serveOrders();
			else if (chose == 'o')
				a.Brandstofile();
			else if (chose == 'r')
				a.finishedOrdersTofile();
			else if (chose == 's')
				a.AllOrdersTofile();
			else if (chose == 'p')
				break;
			else
				cout << "Invalid input." << endl;

		}
	}
	void Customer() {
		if(readingCounter==0)
		{
		 a.read();
		 readingCounter++;
		}
		cout << "-------------------------------------------------------------" << endl;
		cout << "Customer! Welcome to the Agency." << endl;
		cout << "You have the following operations. Choose an operation by entering the letter next to it." << endl;
		cout << "if you want to exit just enter p. " << endl;
		cout << "-------------------------------------------------------------" << endl;
		char x = 'z';
		cout <<"a.Show the available cars. | b.Search for a brand." << endl;
		cout <<"c.Search for a car.        | d.Place an order." << endl;
		cout << "p.Exit." << endl;
		while (x != 'p') {
			cin >> x;
			if (x == 'a')
				a.print();
			else if (x == 'b')
				a.searchBrand();
			else if (x == 'c')
				a.searchforAcar();
			else if (x == 'd')
				a.placeOrder();
			else if (x == 'p')
				break;
			else
				cout << "Invalid input." << endl;
		}
	}
public:
	void Menu() {
		cout << "Hello! If you are an admin, press 1. If you are a customer, press 2. If you want to exit, press 0." << endl;
		int x = 0;
		cin >> x;
		while (true) {
			if (x == 1) {
				admin();
				cout << "Press 0 to exit. You have the choice to go back as an admin by pressing 1, or to use the system as a customer by pressing 2." << endl;
				cin >> x;
			}
			else if (x == 2) {
				Customer();
				cout << "Press 0 to exit. You have the choice to go back as a customer by pressing 2, or to use the system as a admin by pressing 1." << endl;
				cin >> x;
			}
			else if (x == 0) {
				break;
			}
			else  {
				cout << "Invalid input!. Please enter 1 for admin, 2 for customer, or 0 to exit." << endl;
				cin >> x;
			}
		}

	}
	interFace() {
		readingCounter = 0;
	}
};