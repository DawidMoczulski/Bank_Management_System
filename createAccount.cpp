// #include <iostream>
// #include <string>
// #include <fstream>
// #include <time.h>
//
// using namespace std;
//
// int main() {
//
//     char name[25];
//     char Fname[25];
//     char cnic[25];
//     char email[25];
//     char P_no[25];
//     int accNo;
//     float amount;
//
//     srand(time(0));
//     accNo = rand()*rand()+rand()*rand();
//
//     cout << "Enter your name: " ;
//     cin >> name;
//     cout << "Enter your Father name:  " ;
//     cin >> Fname;
//     cout << "Enter your cnic:  " ;
//     cin >> cnic;
//     cout << "Enter your Email:  " ;
//     cin >> email;
//     cout << "Enter your Phone Number:  " ;
//     cin >> P_no;
//     cout << "Enter your Amount:  " ;
//     cin >> amount;
//
//     cout << accNo << " This is your account number:  \n";
//     cout << "Please save it ";
//
//     fstream file;
//
//     file.open("data.txt", ios:: out | ios::app);
//     file << accNo << "\t"<< name << "\t"<< cnic << "\t"<< P_no << "\t"<< email << "\t"<< amount << endl;
//     file.close();
//
//       return 0;
//
// }