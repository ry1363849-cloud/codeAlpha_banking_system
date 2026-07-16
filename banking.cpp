#include<iostream>
using namespace std;

class BankAccount {
    private:
        string name;
        int accountNumber;
        float balance;

        public:
        void createAccount(){
            cout<<"Enter Account Holder Name:";
            cin>>name;

            cout<<"Enter Account Number:";
            cin>>accountNumber;

            cout<<"Enter Initial Balance:";
            cin>>balance;

            cout<<"\nAccount Created Successfully!\n";
        }

        void deposit(){
            float amount;
            cout<<"Enter Amount to deposit:";
            cin>>amount;

        balance += amount;
        cout<<"Amount Deposited Successfully!\n";
        }

        void withdraw(){
            float amount;
            cout<<"Enter Amount to withdraw:";
            cin>>amount;

            if(amount<= balance){
                balance -= amount;
                cout<<"withdrwal successful!\n";
            }else{
                cout<<"Insufficient Balance!\n";
            }
            }

            void display(){
                cout<<"\n===== ACCOUNT DETAILS =====\n";
                cout<<"name:"<<name<<endl;
                cout<<"Account Number:"<<accountNumber<<endl;
                cout<<"Balance:Rs."<<balance<<endl;
            }
        };

        int main(){
            BankAccount acc;
            int choice;

            do{
                cout<<"\n===== BANKING SYSTEM =====\n";
                cout<<"\n1.Create Account";
                cout<<"\n2.Deposit money";
                cout<<"\n3.withdraw money";
                cout<<"\n4.Display Account";
                cout<<"\n5.Exit";
                cout<<"\nEnter Choice:";
                cin>>choice;

                switch(choice){
                    case 1:
                    acc.createAccount();
                    break;

                    case 2:
                    acc.deposit();
                    break;

                    case 3:
                    acc.withdraw();
                    break;

                    case 4:
                    acc.display();
                    break;

                    case 5:
                    cout<<"thank You!\n";
                    break;

                    default:
                    cout<<"invalid Choice!\n";
                }

            } while(choice!=5);

            return 0;
        }
