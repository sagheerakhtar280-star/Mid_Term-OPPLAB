#include"name.h"
#include<iostream>
using namespace std;
int Name::getlength(const char*s)const{
    int len{};
    while(s[length]!='\0'){
        len++;
    }
    return len;
}
Name::Name(const char*f,char m,char*l){
    first = f;
    middle = m;
    last = l;
   
};
Name::Name(const Name&obj){
    char*temp = new char[length+1];
    for(int i{};i<getlength(len);i++){
        first[i] = obj.first[i]
        middle = obj.middle;
        last[i] = obj.last[i];
    }
    return temp;
    delete[]temp;
}
Name&Name operator=(const Name&obj){
    if(this == &obj){
        return this;
    }
    char*temp = new char[length+1];
    for(int i{};i<getlength(len);i++){
        first[i] = obj.first[i]
        middle = obj.middle;
        last[i] = obj.last[i];
    }
    return *this;
    delete[]temp;
    
}

ostream&operator<<(ostream&out,Name&obj){
    out<<obj.first<<" "<<obj.middle<<" "<<obj.last<<endl;
    return out;
}
void Name::print(){
    cout<<fist<<" "<<middle<<" "<<last<<endl;
}
Name::~Name(){
    delete[]first;
      delete[]middle;
        delete[]last;
}
