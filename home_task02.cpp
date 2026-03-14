#include<iostream>
using namespace std;
class driver{
    public:
    void drive(){
        cout<<"drives car"<<endl;
    }
};
class mechanic{
public:
  void mechan(){
    cout<<"fixes car"<<endl;
}
};
class technician:public driver,public mechanic{
    public:
 void tech(){
     drive();
     mechan();
     
 }
};
 int main(){
     technician t1;
     t1.tech();
 }