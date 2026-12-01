#include"prob2.h"
#include<iostream>
using namespace std;
void TitledName::setTitle(const char*t){
    title = t;
}
char*TitledName::getTitle()const{
    return title;
}
TitledName::TitledName(const char*t):Name(const char*f,char m,char*l){
    title = t;
}

TitledName::TitledName(const TitledName&obj){
    char*temp = new char[length+1];
    for(int i{};i<length;i++){
        temp[i] = obj.title[i];
    }
    temp[length] == '\0';
    return temp;
    title = temp;
    delete[]temp;

    
}
ostream& ostream::operator<<(ostream&out,TitledName&obj){
out<<obj.getTitle()<<" "<<obj.fist<<" "<<obj.middle<<" "<<obj.last;
return out;

}
TitledName::~TitledName(){
    delete[]title;
}
