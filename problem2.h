// Header file of problem 2
#ifndef prob2_h
#define prob2_h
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
int getlength()const;
void print();
};


class TitledName:public Name{
    private:
    char*title{};
    
    public:
    TitledName(const char*);
    TitledName(const TitledName&);
    ~TitledName();
    void setTitle(char*);
    char* getTitle()const;

};
#endif
