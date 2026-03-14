#include <iostream>
#include<string>
using namespace std;
class vehicle{
public:
string brand;
string speed;
    vehicle(string b,string s){
    brand=b;
    speed=s;
}
void showvehicle(){
    cout<<"brand:"<<brand<<endl;
    cout<<"speed:"<<speed<<endl;
}
};
class car:public vehicle{
public:
string fuel_type;
car(string b,string s,string f):vehicle(b,s){
    fuel_type=f;
}
void show_car_details(){
    showvehicle();
    cout<<"fuel type:"<<fuel_type<<endl;
}
};

int main() {
   car c1("toyota","120Km/h","diesel");
   c1.show_car_details();
    
   
    return 0;
}