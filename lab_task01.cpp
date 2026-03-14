#include <iostream>
#include<string>
using namespace std;
class employee{
public:
string ID;
int salary;
public:
    employee(string I,int s){
    ID=I;
    salary=s;
}

void showemployee(){
    cout<<"ID:"<<ID<<endl;
    cout<<"salary:"<<salary<<endl;
}
};
class manager:public employee{
public:
int bonus;
public:
manager(string I,int s,int b):employee(I,s){
    bonus=b;
    salary+=bonus;
}
void show_manager(){
    
    cout<<"ID:"<<ID<<endl;
    cout<<"salary:"<<salary<<endl;
}
};

int main() {
   manager m1("0543",30000,500);
   m1.show_manager();
    
   
    return 0;
}