#include<iostream>
#include<string>

using namespace std;

class BankAccount{
    int accnum;
    string name;
    double balance;

    public:

    BankAccount(int a , string n , double b){
        accnum = a;
        name = n;
        balance = b;
    }

    virtual void deposit(double a){
        balance += a;
    }

    virtual void withdraw(double a){
        if(balance < a){
            cout<<"Insufficient Balance "<<endl;
            return;
        }

        balance -= a;
    }

    virtual void checkbalance(){
        cout<<"The Current Balance in Account number "<<accnum<<" is "<<balance<<endl;
    }

    double getbalance(){
        return balance;
    }

    void setbalance(double b){
        balance = b;
    }

    virtual ~BankAccount(){};

};

class SavingsAccount : public BankAccount{
    double minbalance;
    double penalty;

    public:

    SavingsAccount(int a , string s , double b , double m , double p) : BankAccount(a , s , b){
        minbalance = m;
        penalty = p;
    }

    void withdraw(double a){
        if(a <= 0){
            cout<<"Invalid Amount \n";
            return;
        }

        if(getbalance() - a < minbalance){
            cout<<"Withdrawl Not Allowed \n";
            return;
        }

        setbalance(getbalance() - a);

        cout<<"Amount Withdrawn Successfully \n";
        return;
    }

    void checkbalance(){
        BankAccount :: checkbalance();

        cout<<"Minimum Balance :- "<<minbalance;
        return ;
    }
};

class CurrentAccount : public BankAccount{

    double extra;


    public:

    CurrentAccount(int a , string n , double b , double e) : BankAccount(a , n , b){
        extra = e ;
    }

    void withdraw(double a){
        if(a < 0){
            cout<<"Invalid Amount to withdraw \n";
            return;
        }

        if(a > getbalance()){

            double temp = abs(a - getbalance());

            if(temp <= extra){
                temp -= extra;
            }
            else{
                cout<<"Can not withdraw even from the OverDraft Money \n";
            }

            return;
        }

        setbalance(getbalance() - a);

        cout<<"Amount Withdrawn Successfully \n";
        return;
    }
};


int main(){

    BankAccount *acc = NULL;

    int choice , type , a;
    string name;
    double b , amount;

    cout<<"Enter 1 for Savings Account \nEnter 2 for Current Account\n";
    cin>>choice;

    cout<<"Enter the name of the Account Holder ";
    cin>>name;

    cout<<"Enter the Account number ";
    cin>>a;

    cout<<"Enter the initial balance ";
    cin>>b;

    if(choice == 1){
        acc = new SavingsAccount(a,name,b,1000,100);
    }

    else if(choice == 2){
        acc = new CurrentAccount(a,name,b,5000);
    }

    else{
        cout<<"Invalid Account Type \n";
    }

    do{
        cout<<"\n1. Deposit"<<endl;
        cout<<"2. Withdraw"<<endl;
        cout<<"3. Check Balance"<<endl;
        cout<<"4. Exit"<<endl;

        cout<<"Enter Choice: ";
        cin>>type;


        switch (type)
        {
        case 1:
            cout<<"Enter Amount :- ";
            cin>>amount;
            acc->deposit(amount);
            break;
        

        case 2:
            cout<<"Enter the amount to be Withdrawn :- ";
            cin>>amount;    
            acc->withdraw(amount);
            break;

        case 3:
            acc->checkbalance();
            break;

        case 4:
            break;

        default:
            break;
        }
    } while(type != 4);


    return 0;
}