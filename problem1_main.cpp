//Main file of p1
#include<iostream>
#include"name.h:
using namespace std;
int main(){
    Name name1{"Object",'O',"Oriented"};
    Name name2{name1};
    name2.print();
    cout<<endl;
    Name name3{"Certified",'F',"Programmer"};
    name3.print();
    cout<<endl;
    name3 = name2;
    name3.print();
    cout<<endl;
    return 0;
}
