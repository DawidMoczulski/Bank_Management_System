#include <iostream>
#include <string>
#include <fstream>
#include <stdlib.h>
#include <time.h>

using namespace std;

class temp {
    char name[25];
    char Fname[25];
    char cnic[25];
    char email[25];
    char P_no[25];
    int accNo;
    float amount;
    float newAmount;

public:
    int search;
    fstream file, file1;

    bool login();
    void createAccount();
    void depositAccount();
    void withdrawAccount();
    void checkInfo();
    void waitForUser();
};

int main() {
    temp obj;
    char choice;

    while (true) {
        cout << "\n\n\n\t\t .......::: Santander Bank :::......";
        cout << "\n\t\t:: Press 1 to Login Account :: ";
        cout << "\n\t\t:: Press 2 to Create Account :: ";
        cout << "\n\t\t:: Press 0 to Exit          :: ";
        cout << "\n\t\t .......::: Santander Bank :::......\n\t\t\t\t";
        cin >> choice;

        if (choice == '1') {
            cout << "Enter your account number: ";
            cin >> obj.search;

            if (obj.login()) {
                while (true) {
                    cout << "\n\n\n\t\t .......::: Menu Transakcyjne :::......";
                    cout << "\n\t\t:: Press 1 to Deposit Amount  :: ";
                    cout << "\n\t\t:: Press 2 to Withdraw Amount :: ";
                    cout << "\n\t\t:: Press 3 to Check Info      :: ";
                    cout << "\n\t\t:: Press 0 to Logout          :: ";
                    cout << "\n\t\t ......................................\n\t\t\t\t";
                    cin >> choice;

                    if (choice == '1') obj.depositAccount();
                    else if (choice == '2') obj.withdrawAccount();
                    else if (choice == '3') obj.checkInfo();
                    else if (choice == '0') break;
                    else cout << "Invalid choice.";

                    obj.waitForUser();
                }
            } else {
                cout << "\nAccount not found! Please create an account first.\n";
                obj.waitForUser();
            }
        }
        else if (choice == '2') {
            obj.createAccount();
            obj.waitForUser();
        }
        else if (choice == '0') {
            break;
        }
    }
    return 0;
}

void temp::waitForUser() {
    cout << "\nPress Enter to continue...";
    cin.ignore();
    cin.get();
}

bool temp::login() {
    bool found = false;
    file.open("data.txt", ios::in);
    if (!file) return false;

    while (file >> accNo >> name >> Fname >> cnic >> P_no >> email >> amount) {
        if (accNo == search) {
            found = true;
            break;
        }
    }
    file.close();
    return found;
}

void temp::createAccount() {
    srand(time(0));
    accNo = rand()*rand() + rand()*rand();

    cout << "Enter your name: "; cin >> name;
    cout << "Enter your Father name: "; cin >> Fname;
    cout << "Enter your cnic: "; cin >> cnic;
    cout << "Enter your Phone Number: "; cin >> P_no;
    cout << "Enter your Email: "; cin >> email;
    cout << "Enter your initial Amount: "; cin >> amount;

    file.open("data.txt", ios::out | ios::app);

    file << accNo << "\t" << name << "\t" << Fname << "\t" << cnic << "\t" << P_no << "\t" << email << "\t" << amount << endl;
    file.close();

    cout << "\nAccount created successfully! Your Account Number: " << accNo << endl;
}

void temp::depositAccount() {
    cout << "Enter amount to deposit: ";
    cin >> newAmount;

    file.open("data.txt", ios::in);
    file1.open("data1.txt", ios::out);

    while (file >> accNo >> name >> Fname >> cnic >> P_no >> email >> amount) {
        if (accNo == search) {
            amount += newAmount;
            cout << "\nUpdated balance: " << amount << endl;
        }
        file1 << accNo << "\t" << name << "\t" << Fname << "\t" << cnic << "\t" << P_no << "\t" << email << "\t" << amount << endl;
    }

    file.close();
    file1.close();
    remove("data.txt");
    rename("data1.txt", "data.txt");
}

void temp::withdrawAccount() {
    cout << "Enter amount to withdraw: ";
    cin >> newAmount;

    file.open("data.txt", ios::in);
    file1.open("data1.txt", ios::out);

    while (file >> accNo >> name >> Fname >> cnic >> P_no >> email >> amount) {
        if (accNo == search) {
            if (newAmount > amount) {
                cout << "\nInsufficient balance! Current: " << amount << endl;
            } else {
                amount -= newAmount;
                cout << "\nUpdated balance: " << amount << endl;
            }
        }
        file1 << accNo << "\t" << name << "\t" << Fname << "\t" << cnic << "\t" << P_no << "\t" << email << "\t" << amount << endl;
    }

    file.close();
    file1.close();
    remove("data.txt");
    rename("data1.txt", "data.txt");
}

void temp::checkInfo() {
    file.open("data.txt", ios::in);
    while (file >> accNo >> name >> Fname >> cnic >> P_no >> email >> amount) {
        if (accNo == search) {
            cout << "\n ------------------------------";
            cout << "\n Account Number  : " << accNo;
            cout << "\n User Name       : " << name;
            cout << "\n Father Name     : " << Fname;
            cout << "\n CNIC Number     : " << cnic;
            cout << "\n Phone Number    : " << P_no;
            cout << "\n E-mail          : " << email;
            cout << "\n Current Balance : " << amount;
            cout << "\n ------------------------------\n";
            break;
        }
    }
    file.close();
}