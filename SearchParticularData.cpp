// #include <iostream>
// #include <string>
// #include <fstream>
// #include <time.h>
//
// using namespace std;
//
// int main() {
//     char name[25];
//     char Fname[25];
//     char cnic[25];
//     char email[25];
//     char P_no[25];
//     int accNo;
//     float amount;
//
//     int search;
//     cout << "Enter your account number: ";
//
//     cin >> search;
//
//     fstream file;
//     file.open("data.txt", ios::in);
//     if (!file) {
//         cout << "Error opening file!" << endl;
//     }
//     file >> accNo >> name >> cnic >> P_no >> email >> amount;
//     while (!file.eof()) {
//         if (accNo == search) {
//             cout << accNo << name << cnic << P_no << email << amount;
//         }
//         file >> accNo >> name >> cnic >> P_no >> email >> amount;
//     }
//
//     file.close();
//
//     return 0;
//
// }