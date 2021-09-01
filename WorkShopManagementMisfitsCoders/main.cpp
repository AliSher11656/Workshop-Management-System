#include<iostream>
#include<conio.h>
#include<cstdio>
#include<cstdlib>
#include<cstdlib>
#include<fstream>
#include <string>

using namespace std;

class one {
private:
    int productquantity, productprice;
    string productname, id;

public:
    void menu();
    void addnew();
    void inventory();
    void end1();
};

void one::menu()
{
    int choice1, choice2;

    start:
    cout << "             ********* Welcome To Workshop Management System ***************" << endl;
    cout << "             ********* Enter 1: Add New Product              ***************" << endl;
    cout << "             ********* Enter 2: Check Inventory              ***************" << endl;
    cout << "             ********* Enter 3: End                          ***************" << endl;
    
    cin >> choice1;

    switch (choice1)
    {
        case 1:
            addnew();
            break;

        case 2:
            inventory();
            break;

        case 3:
            end1();
            break;

        default:
            cout << "Invalid Option Selected!!!\n Try Again\n";
            cout << "To Go To the Start Enter 1 (Press 2 To end): ";
            cin >> choice2;
            if(choice2 == 1)
            {
                goto start;
            }
            else
            {
            	end1();
			}
    }

}

void one::addnew()
{
    system ("CLS");
    int choice3;
    int choice4;
    fstream file;
    start:
    cout << "You Have Selected Add New Product!\n";

    cout << "Enter Category of Part To be added: \n";
    cout << "Enter 1 for Body\n";
    cout << "Enter 2 for Engine\n";
    cout << "Enter 3 for Suspension\n";
    cout << "Enter 4 for Wheels\n";
    cout << "Enter 5 for Rims\n";
    cout << "Enter 6 for Fluids\n";

    cin >> choice3;

    system ("CLS");
    switch (choice3) {

        case 1:
            cout << "Enter Product ID: ";
            cin >> id;

            cout << "Enter Name of Product: ";
            cin >> productname;

            cout << "Enter Quantity of Product: ";
            cin >> productquantity;

            cout << "Enter Retail Price of Product: ";
            cin >> productprice;

            file.open("body.txt", ios::app);
            file << id << " " << " " << productname << " " << productquantity << " " << productprice << '\n';
            file.close();
            break;

        case 2:
            cout << "Enter Product ID: ";
            cin >> id;

            cout << "Enter Name of Product: ";
            cin >> productname;

            cout << "Enter Quantity of Product: ";
            cin >> productquantity;

            cout << "Enter Retail Price of Product: ";
            cin >> productprice;

            file.open("engine.txt", ios::app);
            file << id << " " << " " << productname << " " << productquantity << " " << productprice << '\n';
            file.close();
            break;

        case 3:
            cout << "Enter Product ID: ";
            cin >> id;

            cout << "Enter Name of Product: ";
            cin >> productname;

            cout << "Enter Quantity of Product: ";
            cin >> productquantity;

            cout << "Enter Retail Price of Product: ";
            cin >> productprice;

            file.open("suspension.txt", ios::app);
            file << id << " " << " " << productname << " " << productquantity << " " << productprice << '\n';
            file.close();
            break;

        case 4:
            cout << "Enter Product ID: ";
            cin >> id;

            cout << "Enter Name of Product: ";
            cin >> productname;

            cout << "Enter Quantity of Product: ";
            cin >> productquantity;

            cout << "Enter Retail Price of Product: ";
            cin >> productprice;

            file.open("wheels.txt", ios::app);
            file << id << " " << " " << productname << " " << productquantity << " " << productprice << '\n';
            file.close();
            break;

        case 5:
            cout << "Enter Product ID: ";
            cin >> id;

            cout << "Enter Name of Product: ";
            cin >> productname;

            cout << "Enter Quantity of Product: ";
            cin >> productquantity;

            cout << "Enter Retail Price of Product: ";
            cin >> productprice;

            file.open("rims.txt", ios::app);
            file << id << " " << " " << productname << " " << productquantity << " " << productprice << '\n';
            file.close();
            break;

        case 6:
            cout << "Enter Product ID: ";
            cin >> id;

            cout << "Enter Name of Product: ";
            cin >> productname;

            cout << "Enter Quantity of Product: ";
            cin >> productquantity;

            cout << "Enter Retail Price of Product: ";
            cin >> productprice;

            file.open("fluids.txt", ios::app);
            file << id << " " << " " << productname << " " << productquantity << " " << productprice << '\n';
            file.close();
            break;

        default:
            cout << "Invalid Option Selected!!!\n Try Again\n";
            cout << "To Go To the Start Enter 1 (Press 2 To end): ";
            cin >> choice4;
            if(choice4 == 1)
            {
                goto start;
            }
            else
            {
            	end1();
			}
    }
    cout<<"\n\n\n\t\t\tNew Record Inserted Successfully...";
    system ("CLS");
    menu();
}

void one::inventory()
{
    fstream file;
    int choice5;
    int choice6;
    int size=10006;
    start:
    cout << "             ********* You have Selected Sales      **********\n";
    cout << "             ********* For Body Parts Enter 1       **********\n";
    cout << "             ********* For Engine Parts Enter 2     **********\n";
    cout << "             ********* For Suspension Parts Enter 3 **********\n";
    cout << "             ********* For Wheel Enter 4            **********\n";
    cout << "             ********* For Rims Enter 5             **********\n";
    cout << "             ********* For Fluids Enter 6           **********\n";
    cin >> choice5;

    switch (choice5) {

        case 1:
            system ("CLS");
            cout << "You Have Selected Body Parts\n";
            cout << "Please Select from the following Parts: \n";
            cout << "ID\tPartName\tAvailableStock\tRetail Price\n";
            file.open("body.txt", ios::in);

			for (int i = 10000;  i < size; i++)
            {
            
				getline(file , id); 
                cout << id ;
                cout<<endl;
            }
            file.close();
            break;

        case 2:
            system ("CLS");
            cout << "You Have Selected Engine Parts\n";
            cout << "Please Select from the following Parts: \n";
            cout << "ID\tPart Name\tAvailable Stock\t  Retail Price \n";
            file.open("engine.txt", ios::in);
           
			for (int i = 10000;  i < size; i++)
            {
            
				getline(file , id); 
                cout << id ;
                cout<<endl;
            }
            file.close();

            break;

        case 3:
			system ("CLS");
            cout << "You Have Selected Suspension Parts\n";
            cout << "Please Select from the following Parts: \n";
            cout << "ID\tPart Name\tAvailable Stock\t  Retail Price \n";
            file.open("suspension.txt", ios::in);
           
			for (int i = 10000;  i < size; i++)
            {
            
				getline(file , id); 
                cout << id ;
                cout<<endl;
            }
            file.close();

            break;
           

        case 4:
			system ("CLS");
            cout << "You Have Selected Wheels\n";
            cout << "Please Select from the following Parts: \n";
            cout << "ID\tPart Name\tAvailable Stock\t  Retail Price \n";
            file.open("wheels.txt", ios::in);
           
			for (int i = 10000;  i < size; i++)
            {
            
				getline(file , id); 
                cout << id ;
                cout<<endl;
            }
            file.close();

            break;

        case 5:
			system ("CLS");
            cout << "You Have Selected Rims\n";
            cout << "Please Select from the following Parts: \n";
            cout << "ID\tPart Name\tAvailable Stock\t  Retail Price \n";
            file.open("rims.txt", ios::in);
           
			for (int i = 10000;  i < size; i++)
            {
            
				getline(file , id); 
                cout << id ;
                cout<<endl;
            }
            file.close();
            break;

        case 6:
			system ("CLS");
            cout << "You Have Selected Fluids\n";
            cout << "Please Select from the following Parts: \n";
            cout << "ID\tPart Name\tAvailable Stock\t  Retail Price \n";
            file.open("fluids.txt", ios::in);
           
			for (int i = 10000;  i < size; i++)
            {
            
				getline(file , id); 
                cout << id ;
                cout<<endl;
            }
            file.close();
            break;

        default:
            cout << "Invalid Option Selected!!!\n Try Again\n";
            cout << "To Go To the Start Enter 1 (Press 2 To end): ";
            cin >> choice6;
            if(choice6 == 1)
            {
                goto start;
            }
            else
            {
            	end1();
			}
    }
    menu();
}

void one::end1()
{
	cout << "Thank you, Bye Bye";
}
int main()
{
    one e;
    e.menu();
}
