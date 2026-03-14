#include <iostream>
#include<string>
using namespace std;
class account{
 protected:
 int accountnumber;
 public:
 account(int acc){
 accountnumber=acc;
     }
void showaccount(){
cout<<"account number:"<<accountnumber<<endl;
    }
 };
 class savingsaccount:public account{
public:
double interest_rate;
savingsaccount(int acc,double r):account(acc){
    interest_rate=r;
}
void calculateinterest(){
     showaccount();
     cout<<"calculating interest at a rate of"<<interest_rate<<"%"<<endl;
}
};
class currentaccount:public account{
    public:
    int overdraftlimit;
    currentaccount(int acc,int od):account(acc){
        overdraftlimit=od;
    }
    void overdraftlimi(){
        showaccount();
        cout<<"the overdraft limit for this account is"<<overdraftlimit<<endl;
    }
};
 
int main() {
    savingsaccount I1(532,3.5);
    I1.calculateinterest();
    currentaccount c1(45600,100000);
    c1.overdraftlimi();
    return 0;
}