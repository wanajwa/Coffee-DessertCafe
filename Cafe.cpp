#include <iostream>
#include <cstring>
#include <iomanip>
using namespace std;
#include "Cafe.h"

int main() {
    Cafe<string> cafe;
    int choice;
    int answer;
    string value;
    string username_login, password_login;
    string username = "admin";
    string password = "admin123";

    do {
        cafe.loginpagechoice();
        do{
        if (cin >> answer) break;
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Wrong input\n\n";
        }while (true);

        switch (answer) {

        case 1:

            do {
                cafe.customerpage();
                do {
                    if (cin >> choice) break;
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Wrong input\n\n";
                } while (true);
                switch (choice) {
                case 1:
                    cafe.customer_ViewMenu();
                    break;
                case 2:
                    cafe.customer_ViewCart();
                    break;
                case 3:
                    cafe.customer_AddItem();
                    break;
                case 4:
                    cafe.customer_DeleteItem();
                    break;
                case 5:
                    cafe.customer_Payment();
                    break;
                case 6:
                    cout << "Exiting the customer menu..." << endl;
                    break;
                default:
                    cout << "Invalid choice. Please try again." << endl;
                }
            } while (choice != 6);
            break;

        case 2:
            cout << "\n\n---------------------------------------------------";
            cout << "\nRedirecting you to admin login page..." << endl;
            cout << endl << endl;
            cout << "Enter Username: ";
            cin.ignore();
            do {
                if (cin >> username_login) break;
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Wrong input\n\n";
            } while (true);

            if (username_login == username) {
                cout << "Enter Password: ";
                cin >> password_login;
                if (password_login == password) {
                    cout << "\n\n*** Login Successful!" << endl;
                    cout << "Redirecting you to Admin Page..." << endl;
                    cout << "---------------------------------------------------" << endl;
                    do {
                        cafe.adminmenupage();
                        cin.ignore();
                        do {
                            if (cin >> choice) break;
                            cin.clear();
                            cin.ignore(1000, '\n');
                            cout << "Wrong input\n\n";
                        } while (true);
                        switch (choice) {
                        case 1:
                            cafe.admin_AddItem();
                            break;
                        case 2:
                            cafe.admin_DeleteItem();
                            break;
                        case 3:
                            cafe.admin_SortItem();
                            break;
                        case 4:
                            cafe.admin_ViewItem();
                            break;
                        case 5:
                            cafe.admin_Update();
                            break;
                        case 6:
                            cafe.ViewOrder();
                            break;
                        case 7:
                            cafe.Enqueue();
                            break;
                        case 8:
                                    cafe.Dequeue();
                        case 9:
                            cout << "Returning to main page..." << endl;
                            break;
                        default:
                            cout << "Invalid choice. Please try again." << endl;
                        }
                    } while (choice != 9);
                }
                else {
                    cout << "Wrong Password. Please Reenter." << endl;
                }
            }
            else {
                cout << "Invalid Username. Please Reenter." << endl;
            }
            break;

        case 3:
            cout << "Exiting the application..." << endl;
            break;

        default:
            cout << "Invalid choice. Please try again." << endl;
        }
    } while (answer != 3);

    return 0;
}
