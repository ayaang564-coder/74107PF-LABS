// demo ai.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <string>
using namespace std;

// ---------------------------- STRUCTURES ----------------------------
struct Medicine {
    int id;
    string name;
    float price;
    int quantity;
};

struct User {
    string username;
    string password;
    string role;
};

// ---------------------------- GLOBAL ARRAYS ----------------------------
Medicine meds[100];
int medCount = 0;

User users[50];
int userCount = 0;

// ---------------------------- INITIAL ADMIN ----------------------------
void createDefaultAdmin() {
    users[userCount].username = "admin";
    users[userCount].password = "admin123";
    users[userCount].role = "admin";
    userCount++;
}

// ------------------------- ADMIN: MANAGE MEDICINES -------------------------
void addMedicine() {
    cout << "\nEnter Medicine ID: ";
    cin >> meds[medCount].id;
    cin.ignore();
    cout << "Enter Name: ";
    getline(cin, meds[medCount].name);
    cout << "Enter Price: ";
    cin >> meds[medCount].price;
    cout << "Enter Quantity: ";
    cin >> meds[medCount].quantity;

    medCount++;
    cout << "\nMedicine Added Successfully!\n";
}

void updateMedicine() {
    int id;
    cout << "Enter Medicine ID to Update: ";
    cin >> id;

    for (int i = 0; i < medCount; i++) {
        if (meds[i].id == id) {
            cout << "New Name: ";
            cin.ignore();
            getline(cin, meds[i].name);
            cout << "New Price: ";
            cin >> meds[i].price;
            cout << "New Quantity: ";
            cin >> meds[i].quantity;

            cout << "\nUpdated Successfully!\n";
            return;
        }
    }
    cout << "Medicine Not Found!\n";
}

void deleteMedicine() {
    int id;
    cout << "Enter Medicine ID to Delete: ";
    cin >> id;

    for (int i = 0; i < medCount; i++) {
        if (meds[i].id == id) {
            for (int j = i; j < medCount - 1; j++)
                meds[j] = meds[j + 1];

            medCount--;
            cout << "Deleted Successfully!\n";
            return;
        }
    }
    cout << "Medicine Not Found!\n";
}

void searchMedicine() {
    string key;
    cout << "Enter name to search: ";
    cin.ignore();
    getline(cin, key);

    for (int i = 0; i < medCount; i++) {
        if (meds[i].name.find(key) != string::npos) {
            cout << meds[i].id << " | " << meds[i].name << " | " << meds[i].price
                << " | Qty: " << meds[i].quantity << endl;
        }
    }
}

void viewAllMedicines() {
    if (medCount == 0) {
        cout << "\nNo Medicines Added Yet.\n";
        return;
    }

    cout << "\n--- All Medicines ---\n";
    for (int i = 0; i < medCount; i++) {
        cout << meds[i].id << " | " << meds[i].name << " | "
            << meds[i].price << " | Qty: " << meds[i].quantity << endl;
    }
}

// ------------------------- ADMIN: MANAGE STOCK -------------------------
void addStock() {
    int id, qty;
    cout << "Enter Medicine ID: ";
    cin >> id;

    for (int i = 0; i < medCount; i++) {
        if (meds[i].id == id) {
            cout << "Enter Qty to Add: ";
            cin >> qty;
            meds[i].quantity += qty;
            cout << "Stock Updated!\n";
            return;
        }
    }
    cout << "Medicine Not Found!\n";
}

void updateStock() {
    int id, qty;
    cout << "Enter Medicine ID: ";
    cin >> id;

    for (int i = 0; i < medCount; i++) {
        if (meds[i].id == id) {
            cout << "Enter New Quantity: ";
            cin >> qty;
            meds[i].quantity = qty;
            cout << "Stock Updated!\n";
            return;
        }
    }
    cout << "Medicine Not Found!\n";
}

void lowStock() {
    cout << "\n--- Low Stock (Qty < 5) ---\n";
    for (int i = 0; i < medCount; i++) {
        if (meds[i].quantity < 5) {
            cout << meds[i].id << " | " << meds[i].name
                << " | Qty: " << meds[i].quantity << endl;
        }
    }
}

// ------------------------- ADMIN: MANAGE USERS -------------------------
void addUser() {
    cout << "Enter Username: ";
    cin >> users[userCount].username;
    cout << "Enter Password: ";
    cin >> users[userCount].password;
    users[userCount].role = "user";

    userCount++;
    cout << "User Added Successfully!\n";
}

void viewUsers() {
    cout << "\n--- All Users ---\n";
    for (int i = 0; i < userCount; i++) {
        cout << users[i].username << " | Role: " << users[i].role << endl;
    }
}

// ------------------------- USER FUNCTIONS -------------------------
void sellMedicine() {
    int id, qty;
    cout << "Enter Medicine ID: ";
    cin >> id;
    cout << "Enter Quantity: ";
    cin >> qty;

    for (int i = 0; i < medCount; i++) {
        if (meds[i].id == id) {
            if (qty > meds[i].quantity) {
                cout << "Not enough stock!\n";
                return;
            }
            float total = qty * meds[i].price;
            meds[i].quantity -= qty;
            cout << "\nBill Generated!\nTotal: " << total << endl;
            return;
        }
    }
    cout << "Medicine Not Found!\n";
}

void userSearch() {
    searchMedicine();
}

// ------------------------- LOGIN -------------------------
string login() {
    string u, p;
    cout << "Username: ";
    cin >> u;
    cout << "Password: ";
    cin >> p;

    for (int i = 0; i < userCount; i++) {
        if (users[i].username == u && users[i].password == p)
            return users[i].role;
    }
    return "invalid";
}

// ------------------------- MENUS -------------------------
void adminMenu() {
    int ch;
    while (true) {
        cout << "\n--- ADMIN MENU ---\n";
        cout << "1. Manage Medicines\n2. Manage Stock\n3. Manage Users\n4. Logout\nChoose: ";
        cin >> ch;

        if (ch == 1) {
            int sub;
            cout << "\n1. Add Medicine\n2. Update Medicine\n3. Delete Medicine\n4. Search Medicine\n5. View All\n6. Back\nChoice: ";
            cin >> sub;

            if (sub == 1) addMedicine();
            else if (sub == 2) updateMedicine();
            else if (sub == 3) deleteMedicine();
            else if (sub == 4) searchMedicine();
            else if (sub == 5) viewAllMedicines();
        }

        else if (ch == 2) {
            int sub;
            cout << "\n1. Add Stock\n2. Update Stock\n3. Low Stock\n4. Back\nChoice: ";
            cin >> sub;

            if (sub == 1) addStock();
            else if (sub == 2) updateStock();
            else if (sub == 3) lowStock();
        }

        else if (ch == 3) {
            int sub;
            cout << "\n1. Add User\n2. View Users\n3. Back\nChoice: ";
            cin >> sub;

            if (sub == 1) addUser();
            else if (sub == 2) viewUsers();
        }

        else
            break;
    }
}

void userMenu() {
    int ch;
    while (true) {
        cout << "\n--- USER MENU ---\n";
        cout << "1. Sell Medicine\n2. Search Medicine\n3. Generate Bill\n4. Logout\nChoose: ";
        cin >> ch;

        if (ch == 1) sellMedicine();
        else if (ch == 2) userSearch();
        else if (ch == 3) sellMedicine();
        else break;
    }
}

// ------------------------- MAIN -------------------------
int main() {
    createDefaultAdmin();

    int choice;
    while (true) {
        cout << "\n--- PHARMACY SYSTEM ---\n1. Admin Login\n2. User Login\n3. Exit\nChoose: ";
        cin >> choice;

        if (choice == 1) {
            if (login() == "admin") adminMenu();
            else cout << "Invalid Login!\n";
        }
        else if (choice == 2) {
            if (login() == "user") userMenu();
            else cout << "Invalid Login!\n";
        }
        else break;
    }

    return 0;
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
