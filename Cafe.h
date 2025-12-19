#ifndef CAFE_H
#define CAFE_H

#include<iomanip>
#include <cstring>

const int MAXSIZE = 20;
template <class datatype>
class Cafe
{
private:

    int answer;
    int choice;

    string Coffee_Name; // RECEIVE COFFEE NAME (ADMIN)
    string NonCoffee_Name; // RECEIVE NONCOFFEE NAME (ADMIN)
    string Dessert_Name; // RECEIVE DESSERT NAME (ADMIN)
    double Coffee_Price; // RECEIVE COFFEE PRICE (ADMIN)
    double NonCoffee_Price; // RECEIVE NONCOFFEE PRICE (ADMIN)
    double Dessert_Price; // RECEIVE DESSERT PRICE (ADMIN)

    datatype CoffeeName[MAXSIZE]; // SAVE COFFEE NAME IN ARRAY (ADMIN)
    double CoffeePrice[MAXSIZE]; // SAVE COFFEE PRICE IN ARRAY (ADMIN)
    datatype NonCoffeeName[MAXSIZE]; // SAVE NONCOFFEE NAME IN ARRAY (ADMIN)
    double NonCoffeePrice[MAXSIZE]; // SAVE NONCOFFEE PRICE ARRAY (ADMIN)
    datatype DessertName[MAXSIZE];// SAVE DESSERT NAME IN ARRAY (ADMIN)
    double DessertPrice[MAXSIZE]; // SAVE DESSERT PRICE IN ARRAY (ADMIN)

    datatype Name_Item_In_Cart[MAXSIZE]; //SAVE ITEM NAME CHOSEN BY CUSTOMER IN ARRAY (CUSTOMER)
    double Price_Item_In_Cart[MAXSIZE]; //SAVE ITEM PRICE CHOSEN BY CUSTOMER IN ARRAY (CUSTOMER)

    int size_Coffee; //COUNT COFFEE ADDED/DELETED (ADMIN)
    int size_NonCoffee;//COUNT NONCOFFEE ADDED/DELETED (ADMIN)
    int size_Dessert; //COUNT DESSERT ADDED/DELETED (ADMIN)
    int size_Item_Cart; //COUNT ITEM NAME IN CART ADDED/DELETED (CUSTOMER)
    int size_Price_Cart; //COUNT ITEM PRICE CART ADDED/DELETED (CUSTOMER)
    datatype MenuList[MAXSIZE];//display queue list


public:
    Cafe();
    ~Cafe();
    void DisplayCategories();//display categories choice
    void loginpagechoice(); //display login choice
    void adminmenupage(); // display admin menu page
    void customerpage();// display customer menu page
    //admin menu function
    void admin_AddItem();// add item in menu(Admin)
    void admin_DeleteItem();// delete item in menu(Admin)
    void admin_Update();// update item info in menu(Admin)
    void admin_SortItem(); // sort item in menu(Admin)
    void admin_ViewItem();// view item in menu (Admin)
    void Sorting(string names[], double prices[], int size); // sort item in menu(Admin)
    //admin order function
    void Enqueue(); // add queue order
    void Dequeue(); //delete queue order
    void ViewOrder();  //display order
    bool Empty(); // check array if empty
    int front = -1;
    int rear = -1;
    int total = 0;

    //customer menu function
    void customer_ViewMenu(); // view menu (Customer)
    void customer_ViewCart(); // view cart (customer)
    void customer_AddItem(); // add item in cart (Customer)
    void customer_DeleteItem(); // delete item in cart (Customer)
    int customer_SearchItem(string target, char type); // search item in menu (customer)
    void customer_Payment(); // print receipt (Customer)

};

#endif

template <class datatype>
Cafe<datatype>::Cafe() {//constructor
    size_Coffee = 0;
    size_NonCoffee = 0;
    size_Dessert = 0;
    size_Item_Cart = 0;
    size_Price_Cart = 0;
    answer = 0;
    choice = 0;
}

template <class datatype>
Cafe<datatype>::~Cafe() {} //destructor

// DISPLAY LOGIN PAGE CHOICE (1 - 3)
template <class datatype>
void Cafe<datatype>::loginpagechoice() {
    cout << "********************LOGIN PAGE**********************" << endl;
    cout << "        Welcome To Our COFFEE&DESSERT SHOP!" << endl << endl;

    cout << " ---------------------------------------------------  " << endl;
    cout << "|        CHOICES         |        LOGIN PAGE       |" << endl;
    cout << " ---------------------------------------------------  " << endl;
    cout << "|          1             |         CUSTOMER        |" << endl;
    cout << " ---------------------------------------------------  " << endl;
    cout << "|          2             |          ADMIN          |" << endl;
    cout << " ---------------------------------------------------  " << endl;
    cout << "|          3             |           EXIT          |" << endl;
    cout << " ---------------------------------------------------  " << endl;
    cout << "Customer? (enter 1), Admin?(enter 2), to end(enter 3) : ";
}

// DISPLAY ADMIN MEMU PAGE (1-9)
template <class datatype>
void Cafe<datatype>::adminmenupage() {
    cout << endl;
    cout << "---------------------------------------------------" << endl;
    cout << "**Admin Access Page**" << endl << endl;
    cout << "Items Management Menu:" << endl;
    cout << "1.Add Item In Menu" << endl;
    cout << "2.Delete Item In Menu" << endl;
    cout << "3.Sort Item In Menu" << endl; // sort item dalam menu
    cout << "4.See Item List" << endl;
    cout << "5.Update item details" << endl << endl;

    cout << "Order Management Menu:" << endl;
    cout << "6.See Order Queue" << endl;
    cout << "7.Add Order Queue" << endl;
    cout << "8.Delete Order Queue" << endl;
    cout << "9.Return to main page" << endl;
    cout << "Please enter your choice(1-9): "; // ADMIN INPUT
}

// DISPLAY CUSTOMER MENU OF CHOICES (1-6)
template <class datatype>
void Cafe<datatype>::customerpage() {
    cout << endl;
    cout << "---------------------------------------------------" << endl;
    cout << "***     Welcome To Our COFFEE&DESSERT SHOP!    ***" << endl;
    cout << "***  Fresh coffee bean every day just for you! ***" << endl;
    cout << "---------------------------------------------------" << endl;
    cout << endl;
    cout << "Menu: " << endl;
    cout << "1.View Our Signature Menu" << endl;
    cout << "2.View Your Cart" << endl;
    cout << "3.Add Item in cart" << endl;
    cout << "4.Delete Item in cart" << endl;
    cout << "5.Pay item" << endl;
    cout << "6.Exit the app" << endl;
    cout << "Please enter your choice(1-6): ";
}

template<class datatype>
void Cafe<datatype>::DisplayCategories() {

    cout << " ---------------------------------------------------  " << endl;
    cout << "|        CHOICES         |         CATEGORIES       | " << endl;
    cout << " ---------------------------------------------------  " << endl;
    cout << "|          1             |         COFFEE           | " << endl;
    cout << " ---------------------------------------------------  " << endl;
    cout << "|          2             |         NON COFFEE       | " << endl;
    cout << " ---------------------------------------------------  " << endl;
    cout << "|          3             |         DESSERT          | " << endl;
    cout << " ---------------------------------------------------  " << endl;
    cout << "|          4             |         EXIT             | " << endl;
    cout << " ---------------------------------------------------  " << endl;
}
//ADMIN ADD ITEM IN MENU (3 CATEGORIES)
template <class datatype>
void Cafe<datatype>::admin_AddItem() {
    int answer;
    char Coffee_Name[30];
    char NonCoffee_Name[30];
    char Dessert_Name[30];
    double Coffee_Price;
    double NonCoffee_Price;
    double Dessert_Price;

    do {
        cout << endl;
        cout << "---------------------------------------------------" << endl;
        cout << "Categories to add item:" << endl;
        DisplayCategories(); //display categories option
        cout << "Please choose which categories to add item to(1-4):  ";
        cin.ignore();
        do {
            if (cin >> answer) break;
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Wrong input\n\n";
        } while (true);

        switch (answer) {
        case 1:
            cout << endl;
            cin.ignore();
            cout << "The name of coffee you want to add: ";
            cin.getline(Coffee_Name, MAXSIZE); //read input include space up to 30 char store in array 'Coffee_Name'
            do {
                cout << "The price of the new Coffee?: ";
                if (cin >> Coffee_Price) break; //read 
                cin.clear();//ignore input untill error clear
                cin.ignore(1000, '\n'); ; // discard newline character in input from previous input
                cout << "Wrong input\n\n";
            } while (true);


            if (size_Coffee == MAXSIZE) {

                cout << endl;
                cout << "The Coffee List is full!" << endl;
                return;
            }

            CoffeePrice[size_Coffee] = Coffee_Price;
            CoffeeName[size_Coffee] = Coffee_Name;
            size_Coffee++;
            break;
        case 2:
            cout << endl;
            cin.ignore();
            cout << "The name of non-coffee you want to add: ";
            cin.getline(NonCoffee_Name, 30);
            do {
                cout << "The price of the new Non-Coffee?: ";
                if (cin >> NonCoffee_Price) break;
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Wrong Value\n\n";
            } while (true);

            if (size_NonCoffee == MAXSIZE) {
                cout << endl;
                cout << "The Non-coffee List is full!" << endl;
                return;
            }

            NonCoffeePrice[size_NonCoffee] = NonCoffee_Price;
            NonCoffeeName[size_NonCoffee] = NonCoffee_Name;
            size_NonCoffee++;
            break;
        case 3:
            cout << endl;
            cin.ignore();
            cout << "The name of dessert you want to add: ";
            cin.getline(Dessert_Name, 30);
            do {
                cout << "The price of the new Desert?: ";
                if (cin >> Dessert_Price) break;
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Wrong Value\n\n";
            } while (true);

            if (size_Dessert == MAXSIZE) {
                cout << endl;
                cout << "The Dessert List is full!" << endl;
                return;
            }

            DessertPrice[size_Dessert] = Dessert_Price;
            DessertName[size_Dessert] = Dessert_Name;
            size_Dessert++;
            break;

        case 4:
            cout << "End Session of Adding..." << endl;
            break;
        default:
            cout << "Invalid Choice." << endl;
        }
    } while (answer != 4);
}
template <class datatype>
void Cafe<datatype>::admin_DeleteItem() {
    int choice;
    int number;
    cout << "---------------------------------------------------" << endl;
    cout << "Categories to delete item:" << endl;
    DisplayCategories();
    cout << "Please choose which categories to delete item to(1-4):  ";
    cin >> choice;

    switch (choice) {
    case 1:
        cout << endl;
        cout << "---------------------------------------------------" << endl;
        cout << "Coffee List: " << endl;
        for (int i = 0; i < size_Coffee; i++) {
            cout << "" << i + 1 << "." << CoffeeName[i] << "  Price:RM" << "" << CoffeePrice[i];
            cout << endl;
        }
        cout << "---------------------------------------------------" << endl;
        cout << "Please enter the number of the Coffee List item to be deleted: ";
        cin >> number;

        if (number <= 0 || number > size_Coffee) {
            cout << "Invalid item number." << endl;
            return;
        }

        for (int i = number - 1; i < size_Coffee - 1; i++) {
            CoffeeName[i] = CoffeeName[i + 1];
            CoffeePrice[i] = CoffeePrice[i + 1];
        }
        size_Coffee--;
        cout << "Item deleted successfully." << endl;
        break;

    case 2:
        cout << "---------------------------------------------------" << endl;
        cout << "Non-Coffee List: " << endl;
        for (int i = 0; i < size_NonCoffee; i++) {
            cout << "" << i + 1 << "." << NonCoffeeName[i] << "  Price:RM" << NonCoffeePrice[i];
            cout << endl;
        }
        cout << "---------------------------------------------------" << endl;
        cout << "Please enter the number of the Non-Coffee List item to be deleted: ";
        cin >> number;

        if (number <= 0 || number > size_NonCoffee) {
            cout << "Invalid item number." << endl;
            return;
        }

        for (int i = number - 1; i < size_NonCoffee - 1; i++) {
            NonCoffeeName[i] = NonCoffeeName[i + 1];
            NonCoffeePrice[i] = NonCoffeePrice[i + 1];
        }
        size_NonCoffee--;
        cout << "Item deleted successfully." << endl;
        break;

    case 3:
        cout << "---------------------------------------------------" << endl;
        cout << "Dessert List: " << endl;
        for (int i = 0; i < size_Dessert; i++) {
            cout << "" << i + 1 << "." << DessertName[i] << "  Price:RM" << DessertPrice[i];
            cout << endl;
        }
        cout << "---------------------------------------------------" << endl;
        cout << "Please enter the number of the Dessert List item to be deleted: ";
        cin >> number;

        if (number <= 0 || number > size_Dessert) {
            cout << "Invalid item number." << endl;
            return;
        }

        for (int i = number - 1; i < size_Dessert - 1; i++) {
            DessertName[i] = DessertName[i + 1];
            DessertPrice[i] = DessertPrice[i + 1];
        }
        size_Dessert--;
        cout << "Item deleted successfully." << endl;
        break;

    default:
        cout << "Invalid category choice." << endl;
    }
}

template <class datatype>
void Cafe<datatype>::admin_Update() {
    int j;
    int answer;
    char newName [MAXSIZE];
    double newPrice = 0.00;
    cout << endl;
    cout << "Current List: " << endl;
    cout << "---------------------------------------------------" << endl;
    cout << "Categories to update item:" << endl;
    DisplayCategories();//display categories of item
    cout << "Please choose which categories to update item to (1-4):  ";
    cin >> answer;

    switch (answer) {
    case 1:
        cout << "---------------------------------------------------" << endl;
        cout << "Coffee List: " << endl;
        for (int i = 0; i < size_Coffee; i++) {
            cout << setw(2) << i + 1 << "." << left << setw(25) << CoffeeName[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << CoffeePrice[i];
            cout << endl;
        }
        cout << "---------------------------------------------------" << endl;

        cout << "Please enter the number of the coffee you want to update: ";
        cin >> j;
        cin.ignore();
        cout << "What is the new name of " << CoffeeName[j - 1] << " you want to change: ";
        cin.getline(newName, MAXSIZE);
        CoffeeName[j - 1] = newName;

        cout << "What is the new price? of " << CoffeeName[j - 1] << ": ";
        cin >> newPrice;
        CoffeePrice[j - 1] = newPrice;

        break;
    case 2:
        cout << "---------------------------------------------------" << endl;
        cout << "Non-Coffee List: " << endl;
        for (int i = 0; i < size_NonCoffee; i++) {
            cout << setw(2) << i + 1 << "." << left << setw(25) << NonCoffeeName[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << NonCoffeePrice[i];
            cout << endl;
        }
        cout << "---------------------------------------------------" << endl;

        cout << "Please enter the number of the non-coffee item you want to update: ";
        cin >> j;
        cin.ignore();
        cout << "What is the new name of " << NonCoffeeName[j - 1] << " you want to change : ";
        cin.getline(newName, MAXSIZE);
        NonCoffeeName[j - 1] = newName;

        cout << "What is the new price? of " << NonCoffeeName[j - 1] << ": ";
        cin >> newPrice;
        NonCoffeePrice[j - 1] = newPrice;

        break;
    case 3:
        cout << "---------------------------------------------------" << endl;
        cout << "Dessert List: " << endl;
        for (int i = 0; i < size_Dessert; i++) {
            cout << setw(2) << i + 1 << "." << left << setw(25) << DessertName[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << DessertPrice[i];
            cout << endl;
        }
        cout << "---------------------------------------------------" << endl;
        cout << "Please enter the number of the dessert you want to update: ";
        cin >> j;
        cin.ignore();
        cout << "What is the new name of " << DessertName[j - 1] << " you want to change : ";
        cin.getline(newName, MAXSIZE);
        DessertName[j - 1] = newName;

        cout << "What is the new price? of " << DessertName[j - 1] << ": ";
        cin >> newPrice;
        DessertPrice[j - 1] = newPrice;
        break;
    default:
        cout << "Invalid Choice" << endl;
        break;
    }
}


template <class datatype>
void Cafe<datatype>::admin_SortItem() {
    // Sort Coffee menu
    Sorting(CoffeeName, CoffeePrice, size_Coffee);

    // Sort Non-Coffee menu
    Sorting(NonCoffeeName, NonCoffeePrice, size_NonCoffee);

    // Sort Dessert menu
    Sorting(DessertName, DessertPrice, size_Dessert);

    cout << endl;
    cout << "Current List: " << endl;
    cout << "---------------------------------------------------" << endl;
    cout << "CATEGORY 1-Coffee List: " << endl;
    for (int i = 0; i < size_Coffee; i++) {
        cout << setw(2) << i + 1 << "." << left << setw(25) << CoffeeName[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << CoffeePrice[i];
        cout << endl;
    }
    cout << "---------------------------------------------------" << endl;
    cout << "CATEGORY 2-Non-Coffee List: " << endl;
    for (int i = 0; i < size_NonCoffee; i++) {
        cout << setw(2) << i + 1 << "." << left << setw(25) << NonCoffeeName[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << NonCoffeePrice[i];
        cout << endl;
    }
    cout << "---------------------------------------------------" << endl;
    cout << "CATEGORY 3-Dessert List: " << endl;
    for (int i = 0; i < size_Dessert; i++) {
        cout << setw(2) << i + 1 << "." << left << setw(25) << DessertName[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << DessertPrice[i];
        cout << endl;
    }
    cout << "---------------------------------------------------" << endl;
}

template <class datatype>
void Cafe<datatype>::admin_ViewItem() {

    cout << endl;
    cout << "Current List: " << endl;
    cout << "---------------------------------------------------" << endl;
    cout << "CATEGORY 1-Coffee List: " << endl;
    for (int i = 0; i < size_Coffee; i++) {
        cout << setw(2) << i + 1 << "." << left << setw(25) << CoffeeName[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << CoffeePrice[i];
        cout << endl;
    }
    cout << "---------------------------------------------------" << endl;
    cout << "CATEGORY 2-Non-Coffee List: " << endl;
    for (int i = 0; i < size_NonCoffee; i++) {
        cout << setw(2) << i + 1 << "." << left << setw(25) << NonCoffeeName[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << NonCoffeePrice[i];
        cout << endl;
    }
    cout << "---------------------------------------------------" << endl;
    cout << "CATEGORY 3-Dessert List: " << endl;
    for (int i = 0; i < size_Dessert; i++) {
        cout << setw(2) << i + 1 << "." << left << setw(25) << DessertName[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << DessertPrice[i];
        cout << endl;
    }
    cout << "---------------------------------------------------" << endl;
}

// nak check array empty ke tak
template <class datatype>
bool Cafe <datatype> ::Empty()
{
    return (total == 0);
}

template <class datatype>
void Cafe<datatype>::Enqueue()
{
    int answer;
    int j;
    cout << endl;
    cout << "==================QUEUE ADD==========================" << endl;
    cout << endl;
    cout << "Current List: " << endl;
    cout << "---------------------------------------------------" << endl;
    cout << "Categories to add item in queue:" << endl;
    DisplayCategories(); //display categories of menu
    cout << "Please choose which categories to add item into queue list (1-4):  ";
    cin >> answer;

    switch (answer) {
    case 1:
        cout << "---------------------------------------------------" << endl;
        cout << "CATEGORY 1-Coffee List: " << endl;
        for (int i = 0; i < size_Coffee; i++) {
            cout << "" << i + 1 << "." << CoffeeName[i] << "  Price:RM" << "" << CoffeePrice[i];
            cout << endl;
        }
        cout << "---------------------------------------------------" << endl;
        cout << "Choose coffee you want to add in queue: ";
        cin >> j;

        if (total >= MAXSIZE) {   // untuk make sure belum overflow
            cout << "Failed to add as the queue is full. Unable to add more." << endl;
        }
        else {
            rear = (rear + 1) % MAXSIZE;
            if (total == 0) {
                front = rear;
            }
            MenuList[rear] = CoffeeName[j - 1];// set index rear tu as menu apa yang dimasukkan
            cout << "\nAdd " << CoffeeName[j - 1] << " into order list." << endl;
            total++;
        }
        break;

    case 2:
        cout << "---------------------------------------------------" << endl;
        cout << "CATETGORY 2-Non-Coffee List: " << endl;
        for (int i = 0; i < size_NonCoffee; i++) {
            cout << "" << i + 1 << "." << NonCoffeeName[i] << "  Price:RM" << NonCoffeePrice[i];
            cout << endl;
        }
        cout << "---------------------------------------------------" << endl;
        cout << "Choose Non-coffee you want to add in queue: ";
        cin >> j;
        if (total >= MAXSIZE) {   // untuk make sure belum overflow
            cout << "Failed to add as the queue is full. Unable to add more." << endl;
        }
        else {
            rear = (rear + 1) % MAXSIZE;
            if (total == 0) {
                front = rear;
            }
            MenuList[rear] = NonCoffeeName[j - 1];// set index rear tu as menu apa yang dimasukkan
            cout << "\nAdd " << NonCoffeeName[j - 1] << " into order list." << endl;
            total++;
        }

        break;

    case 3:
        cout << "---------------------------------------------------" << endl;
        cout << "CATEGORY 3-Dessert List: " << endl;
        for (int i = 0; i < size_Dessert; i++) {
            cout << "" << i + 1 << "." << DessertName[i] << "  Price:RM" << DessertPrice[i];
            cout << endl;
        }
        cout << "---------------------------------------------------" << endl;
        cout << "Choose dessert you want to add in queue: ";
        cin >> j;
        if (total >= MAXSIZE) {   // untuk make sure belum overflow
            cout << "Failed to add as the queue is full. Unable to add more." << endl;
        }
        else {
            rear = (rear + 1) % MAXSIZE;
            if (total == 0) {
                front = rear;
            }
            MenuList[rear] = DessertName[j - 1];// set index rear tu as menu apa yang dimasukkan
            cout << "\nAdd " << DessertName[j - 1] << " into order list." << endl;
            total++;
        }
        break;

    case 4:
        cout << "Exiting the Enqueue menu..." << endl;
        break;

    default:
        cout << "Invalid choice. Please try again." << endl;
    }
}

//DEQUEUE untuk delete order yang tersalah key in or cust salah pilih
template <class datatype>
void Cafe <datatype>::Dequeue()
{
    cout << "==================QUEUE DELETE=====================" << endl;
    if (total == 0)                // untuk check dah underflow ke belum
        cout << "The list is now empty. Unable to delete queue." << endl;
    else
    {
        cout << "\nDelete menu: " << MenuList[front];  // display/print menu apa yang akan dibuang
        // nak update index baru untuk fron
        front++;
        if (front == MAXSIZE)
            front = 0;
        if (total == 1)             // bila dalam queue ada satu je value, value to akan jadi both front and rear
            rear = front = -1;
        total--;
    }
}


// guna FRONT untuk display semua order
template <class datatype>
void Cafe<datatype>::ViewOrder()
{
    cout << endl;
    cout << "==================QUEUE LIST=====================" << endl;
    if (Empty())
    {
        cout << "No orders are made" << endl;
    }
    else
    {
        cout << "Order list: " << endl;
        int current = front;
        for (int i = 0; i < total; i++) // Loop through all orders
        {
            cout << i + 1 << ". " << MenuList[current] << endl;
            current = (current + 1) % MAXSIZE; // Circular increment
        }
        cout << endl;
    }
}


template <class datatype>
void Cafe <datatype> ::Sorting(string names[], double prices[], int size) { // sort the names in ascending order
    for (int i = 0; i < size - 1; ++i) { //loop for names
        int minIndex = i; //current minimum element (first element)
        for (int j = i + 1; j < size; ++j) { //search index smallest
            if (names[j] < names[minIndex]) {
                minIndex = j; //if small element found, assigned to mixIndex
            }
        }

        if (minIndex != i) { //change the element to the smallest element
            string tempName = names[minIndex]; //tempName variable for temporary for store the smallest element 
            names[minIndex] = names[i]; //smallest element assigned to current element names[i]
            names[i] = tempName; //tempName assigned to current element names[i]

            double tempPrice = prices[minIndex]; //tempPrice variable for temporary for store price the smallest element
            prices[minIndex] = prices[i]; // price of smallest element assigned to price of current element names[i]
            prices[i] = tempPrice;//tempPrice assigned to current price of element prices[i]
        }
    }
}

template <class datatype>
int Cafe<datatype>::customer_SearchItem(string target, char type)
{
    int loc = 1;
    if (type == 'C')
    {
        cout << endl;
        cout << "[Coffee] Searching for : " << target << "..." << endl;
        for (int c = 0; c <= size_Coffee; c++)
        {
            if (CoffeeName[c] == target)
            {
                return loc; // returns the target location [index].
            }
            else if (c == size_Coffee && CoffeeName[c] != target)
            {
                return loc = -1; // if the list has been searched fully and still not found the target return loc = 0.
            }
            else
                loc++; // increases the loc variable if its not the target.

        }
    }
    else if (type == 'N')
    {
        cout << "[Non-Coffee] Searching for : " << target << "..." << endl;
        for (int nc = 0; nc <= size_NonCoffee; nc++)
        {
            if (NonCoffeeName[nc] == target)
            {
                return loc;
            }
            else if (nc == size_NonCoffee && NonCoffeeName[nc] != target)
            {
                return loc = -1;
            }
            else
                loc++;
        }
    }
    else if (type == 'D')
    {
        cout << "[Dessert] Searching for : " << target << "..." << endl;
        for (int d = 0; d <= size_Dessert; d++)
        {
            if (DessertName[d] == target)
            {
                return loc;
            }
            else if (d == size_Dessert && DessertName[d] != target)
            {
                return loc = -1;
            }
            else
                loc++;
        }
    }
    else
        return 0;
}

template <class datatype>
void Cafe<datatype>::customer_ViewMenu() {
    // Sort Coffee menu
    Sorting(CoffeeName, CoffeePrice, size_Coffee);

    // Sort Non-Coffee menu
    Sorting(NonCoffeeName, NonCoffeePrice, size_NonCoffee);

    // Sort Dessert menu
    Sorting(DessertName, DessertPrice, size_Dessert);

    cout << endl;
    cout << "Current List: " << endl;
    cout << "---------------------------------------------------" << endl;
    cout << "CATEGORY 1-Coffee List: " << endl;
    for (int i = 0; i < size_Coffee; i++) {
        cout << setw(2) << i + 1 << "." << left << setw(25) << CoffeeName[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << CoffeePrice[i];
        cout << endl;
    }
    cout << "---------------------------------------------------" << endl;
    cout << "CATEGORY 2-Non-Coffee List: " << endl;
    for (int i = 0; i < size_NonCoffee; i++) {
        cout << setw(2) << i + 1 << "." << left << setw(25) << NonCoffeeName[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << NonCoffeePrice[i];
        cout << endl;
    }
    cout << "---------------------------------------------------" << endl;
    cout << "CATEGORY 3-Dessert List: " << endl;
    for (int i = 0; i < size_Dessert; i++) {
        cout << setw(2) << i + 1 << "." << left << setw(25) << DessertName[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << DessertPrice[i];
        cout << endl;
    }
    cout << "---------------------------------------------------" << endl;

    // search for item by categories - aisyah
    int answerSearch;
    string target;
    int targetLoc;

    cout << endl;
    cout << "Categories to search item:" << endl;
    cout << " ---------------------------------------------------  " << endl;
    cout << "|        CHOICES         |         CATEGORIES       | " << endl;
    cout << " ---------------------------------------------------  " << endl;
    cout << "|          1             |         COFFEE           | " << endl;
    cout << " ---------------------------------------------------  " << endl;
    cout << "|          2             |         NON COFFEE       | " << endl;
    cout << " ---------------------------------------------------  " << endl;
    cout << "|          3             |         DESSERT          | " << endl;
    cout << " ---------------------------------------------------  " << endl;
    cout << "|          4             |         EXIT             | " << endl;
    cout << " ---------------------------------------------------  " << endl;


    cout << "Which category do you want to search?: ";
    cin.ignore();
    do {
        if (cin >> answerSearch) break;
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Wrong input\n\n";
    } while (true);

    switch (answerSearch) {
    case 1:
        cout << "[Coffee] Search for? : ";
        cin >> target;
        targetLoc = customer_SearchItem(target, 'C');
        if (targetLoc != -1)
        {
            cout << "[Coffee] Item found at : [" << targetLoc << "] " << CoffeeName[targetLoc] << " RM " << CoffeePrice[targetLoc] << endl;
        }
        else
            cout << "[Coffee] There's no item available..." << endl;
        break;

    case 2:
        cout << "[Non-Coffee] Search for? : ";
        cin >> target;
        cout << "Target: " << target << endl;
        targetLoc = customer_SearchItem(target, 'N');
        if (targetLoc != -1)
        {
            cout << "[Non - Coffee] Item found at : [" << targetLoc + 1 << "] : " << NonCoffeeName[targetLoc] << " RM " << NonCoffeePrice[targetLoc] << endl;
        }
        else
            cout << "[Non-Coffee] There's no item available..." << endl;
        break;

    case 3:
        cout << "[Dessert] Search for? : ";
        cin >> target;
        cout << "Target: " << target << endl;
        targetLoc = customer_SearchItem(target, 'D');
        if (targetLoc != -1)
        {
            cout << "[Dessert] Item found at : [" << targetLoc + 1 << "] : " << DessertName[targetLoc] << " RM " << DessertPrice[targetLoc] << endl;
        }
        else
            cout << "[Dessert] There's no item available..." << endl;
        break;

        //case 4:
            // Exits the search menu
           // break;

    default:
        cout << "Please use the appropriate options." << endl;
        break;
    }
}


template <class datatype>
void Cafe<datatype>::customer_ViewCart() {
    cout << "---------------------------------------------------" << endl;
    cout << "Your Cart have " << size_Item_Cart << " item." << endl;
    for (int i = 0; i < size_Item_Cart; i++) {
        cout << setw(2) << i + 1 << "." << left << setw(25) << Name_Item_In_Cart[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << Price_Item_In_Cart[i];
        cout << endl;
    }
    cout << "---------------------------------------------------" << endl;
}

template <class datatype>
void Cafe<datatype>::customer_AddItem() {

    int j;
    cout << "---------------------------------------------------" << endl;
    cout << "Coffee List: " << endl;
    for (int i = 0; i < size_Coffee; i++) {
        cout << setw(2) << i + 1 << "." << left << setw(25) << CoffeeName[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << CoffeePrice[i];
        cout << endl;
    }
    cout << "---------------------------------------------------" << endl;
    cout << "Non-Coffee List: " << endl;
    for (int i = 0; i < size_NonCoffee; i++) {
        cout << setw(2) << i + 1 << "." << left << setw(25) << NonCoffeeName[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << NonCoffeePrice[i];
        cout << endl;
    }
    cout << "---------------------------------------------------" << endl;
    cout << "Dessert List: " << endl;
    for (int i = 0; i < size_Dessert; i++) {
        cout << setw(2) << i + 1 << "." << left << setw(25) << DessertName[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << DessertPrice[i];
        cout << endl;
    }
    cout << "---------------------------------------------------" << endl;

    do {
        cout << endl << endl;
        cout << "*****************ADD ITEM IN CART*******************************" << endl;
        cout << "Categories to add item in Cart:" << endl;
        DisplayCategories();//display categories
        cout << "Which categories you want to add item(1-3) and enter 4 to end: ";
        cin.ignore();
        do {
            if (cin >> answer) break;
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Wrong input\n\n";
        } while (true);

        switch (answer) {
        case 1:
            cout << "---------------------------------------------------" << endl;
            cout << "Coffee List: " << endl;
            for (int i = 0; i < size_Coffee; i++) {
                cout << setw(2) << i + 1 << "." << left << setw(25) << CoffeeName[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << CoffeePrice[i];
                cout << endl;
            }
            cout << "---------------------------------------------------" << endl;
            cout << "Please pick your coffee of choice : ";
            cin >> j;

            if (j > 0 && j <= size_Coffee) {
                Name_Item_In_Cart[size_Item_Cart] = CoffeeName[j - 1];
                Price_Item_In_Cart[size_Price_Cart] = CoffeePrice[j - 1];
                size_Item_Cart++;
                size_Price_Cart++;
            }
            else {
                cout << "Invalid number." << endl;
            }
            break;
        case 2:
            cout << "---------------------------------------------------" << endl;
            cout << "Non-Coffee List: " << endl;
            for (int i = 0; i < size_NonCoffee; i++) {
                cout << setw(2) << i + 1 << "." << left << setw(25) << NonCoffeeName[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << NonCoffeePrice[i];
                cout << endl;
            }
            cout << "---------------------------------------------------" << endl;
            cout << "Please pick your Non-coffee of choice: ";
           cin >> j;
           if (j > 0 && j <= size_NonCoffee) {
               Name_Item_In_Cart[size_Item_Cart] = NonCoffeeName[j - 1];
               Price_Item_In_Cart[size_Price_Cart] = NonCoffeePrice[j - 1];
               size_Item_Cart++;
               size_Price_Cart++;
           }
           else {
               cout << "Invalid number." << endl;
           }
           break;
        case 3:
            cout << "---------------------------------------------------" << endl;
            cout << "Dessert List: " << endl;
            for (int i = 0; i < size_Dessert; i++) {
                cout << setw(2) << i + 1 << "." << left << setw(25) << DessertName[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << DessertPrice[i];
                cout << endl;
            }
            cout << "---------------------------------------------------" << endl;

            cout << "Please pick your Dessert of choice: ";
            cin >> j;

            if (j > 0 && j <= size_NonCoffee) {
                Name_Item_In_Cart[size_Item_Cart] = DessertName[j - 1];
                Price_Item_In_Cart[size_Price_Cart] = DessertPrice[j - 1];
                size_Item_Cart++;
                size_Price_Cart++;
            }
            else {
                cout << "Invalid number." << endl;
            }
            break;
        case 4:
            cout << "Ending session of adding Item in Cart..." << endl;
            break;
        default:
            cout << "Invalid code." << endl;
            break;

        }
    } while (answer != 4);

}

template <class datatype>
void Cafe<datatype>::customer_DeleteItem() {
    int answer = 0;
    int j = 0;
    string usernamebank;

    cout << "*******************DELETE ITEM in CART************************" << endl;
    cout << "Your Cart have " << size_Item_Cart << " item." << endl;
    for (int i = 0; i < size_Item_Cart; i++) {
        cout << setw(2) << i + 1 << "." << left << setw(25) << Name_Item_In_Cart[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << Price_Item_In_Cart[i];
        cout << endl;
    }
    cout << "---------------------------------------------------" << endl;

    cout << "Please enter the number of item you want to delete: ";
    cin >> j;
    if (j > 0 && j <= size_Item_Cart) {
        for (int i = j - 1; i < size_Item_Cart - 1; i++) {
            Name_Item_In_Cart[i] = Name_Item_In_Cart[i + 1];
            Price_Item_In_Cart[i] = Price_Item_In_Cart[i + 1];
        }
        size_Item_Cart--;
        size_Price_Cart--;
    }
    else {
        cout << "Invalid number." << endl;
    }
}


template <class datatype>
void Cafe<datatype>::customer_Payment() {
    double total = 0;
    int choice;
    string usernamebank;
    string passwordbank;
    const string correct_username = "ain123";
    const string correct_password = "Min123";

    cout << " ----------------------PAYMENT------------------------" << endl;

    cout << "Your Cart has " << size_Item_Cart << " item(s)." << endl;
    for (int i = 0; i < size_Item_Cart; i++) {
        cout << setw(2) << i + 1 << "." << left << setw(25) << Name_Item_In_Cart[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << Price_Item_In_Cart[i] <<endl;
    }
    cout << endl;

    for (int i = 0; i < size_Item_Cart; i++) {
        total += Price_Item_In_Cart[i];
    }

    cout << "TOTAL OF " << size_Item_Cart << " ITEM(S): RM " << total << endl;
    cout << " ----------------------------------------------------" << endl;
    cout << endl;
    cout << " ---------------------------------------------------  " << endl;
    cout << "|       CHOICES          |      PAYMENT METHOD       |" << endl;
    cout << " ---------------------------------------------------  " << endl;
    cout << "|          1             |       PAY AT COUNTER      |" << endl;
    cout << " ---------------------------------------------------  " << endl;
    cout << "|          2             |       ONLINE BANKING      |" << endl;
    cout << " ---------------------------------------------------  " << endl;

    cout << "Please choose your payment method (1-2): ";
    cin >> choice;

    switch (choice) {
    case 1:
        cout << "You have chosen to pay at the counter." << endl;
        cout << "Please proceed to the counter to complete your payment." << endl;
        cout << "Payment at counter successful. Thank you for your purchase!" << endl;
        cout << "Generating Receipt..." << endl << endl;

        cout << "===============================" << endl;
        cout << "          RECEIPT              " << endl;
        cout << "===============================" << endl;
        for (int i = 0; i < size_Item_Cart; i++) {
            cout << setw(2) << i + 1 << "." << left << setw(25) << Name_Item_In_Cart[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << Price_Item_In_Cart[i] << endl;

        }
        cout << endl;
        cout << "Your total is RM " << total << endl;
        cout << "Payment Received. Come Again!" << endl;
        cout << "By Coffee&Dessert shop.  " << endl;
        cout << "===============================" << endl;

        size_Item_Cart = 0;//emptying the cart
        size_Price_Cart = 0;//emptying the cart
        break;
    case 2:
        cout << "You have chosen to pay by ONLINE BANKING." << endl;
        cout << "Processing online banking payment..." << endl;
        cout << "---------------------BANK--------------------------------" << endl;
        cout << "Username: ";
        cin >> usernamebank;
        if (usernamebank == correct_username) {
            while (true) {
                cout << "Enter Password: ";
                cin >> passwordbank;
                if (passwordbank == correct_password) {
                    cout << "Online banking payment successful. Thank you for your purchase!" << endl;
                    cout << "Generating Receipt..." << endl << endl;
                    cout << "===============================" << endl;
                    cout << "          RECEIPT              " << endl;
                    cout << "===============================" << endl;
                    for (int i = 0; i < size_Item_Cart; i++) {
                        cout << setw(2) << i + 1 << "." << left << setw(25) << Name_Item_In_Cart[i] << right << fixed << setprecision(2) << setw(10) << "  Price:RM" << Price_Item_In_Cart[i] << endl;
                    }
                    cout << endl;
                    cout << "Your total is RM " << total << endl;
                    cout << "Payment Received. Come Again!" << endl;
                    cout << "By Coffee&Dessert Cafe.  " << endl;
                    cout << "===============================" << endl;
                    size_Item_Cart = 0;//emptying the cart
                    size_Price_Cart = 0;//emptying the cart
                    break;
                }
                else {
                    cout << "Incorrect password. Please try again." << endl;
                }
            }
        }
        else {
            cout << "Incorrect username. Payment failed." << endl;
        }
        break;
    default:
        cout << "Invalid choice. Please select a valid payment method (1-2)." << endl;
        break;
    }
}
