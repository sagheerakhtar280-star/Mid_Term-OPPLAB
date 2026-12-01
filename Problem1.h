//Heade file of Name class problem1
#ifndef name_h
#define name_h
class Name{
private:
char*first{};
char middle{};
char*last{};
int length{};
public:
Name();
Name(const char*,char,char*);
Name(const Name&);
Name& operator =(const Name&);
int getlength()const;
~Name();
void print();
}; 
ostream& operator<<(ostream&out,Name&obj);
#endif
