#include<iostream>
using namespace std;
class writer{
    public:
    void write(){
        cout<<"i am writer"<<endl;
    }
};
class speaker{
public:
  void speak(){
    cout<<"i am speaker"<<endl;
}
};
class author:public writer,public speaker{
    public:
 void auth(){
     write();
     speak();
     
 }
};
 int main(){
     author a1;
     a1.auth();
 }