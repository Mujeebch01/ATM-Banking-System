#include <iostream>
#include <string>
using namespace std;
int main()
{
    string password = "Mujeeb01";
    string pin;
    int choice;
    int balance = 5000;
    int deposit, withdraw;
    cout << "Enter the pin : ";
    cin >> pin;
    if (pin == password)
    {
        do{
        cout << "1.Check Balance" << endl;
        cout << "2.Deposit money" << endl;
        cout << "3.Withdraw money" << endl;
        cout << "4.Exit" << endl;
        cout << "Enter your Choice : ";
        cin >> choice;
        switch (choice)
        {
        case 1:
            cout << "Your Balance : " << balance << endl;
            break;
        case 2:
            cout << "Enter Deposit money : ";
            cin >> deposit;
            if(deposit<=0){
                cout<<"Deposit invalid amount!"<<endl;
            }
            else{
            balance = deposit + balance;
            cout << "Balance : " << balance << endl;
            }
            break;
        case 3:
            cout << "Enter Withdraw money : ";
            cin >> withdraw;
            if(withdraw<=0){
                cout<<"Invalid amount!"<<endl;
            }
            else if(withdraw>balance){
                cout<<"Insufficient Balance!"<<endl;
            }
            else{
            balance = balance - withdraw;
            cout << "Balance : " << balance << endl;
            }
            break;
        case 4:
            cout<<"Good Bye Dost."<<endl;
            break;
        default:
            cout << "Invalid choice."<<endl;
        }
    }while(choice!=4);
}
    else{
        cout<<"Invalid password.";
    }
    return 0;
}