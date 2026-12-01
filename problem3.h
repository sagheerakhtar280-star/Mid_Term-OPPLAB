//Header file of problem 3
#ifndef prob3_h
#define prob3_h
class TitleName{
    private:
    char*title{};
    char*first{};
    char middle{};
    char*last{};
    int length{};
    public:
    int getlength()const;
   TitledName(const char*);
    TitledName(const TitledName&);
    ~TitledName();
    void setTitle(char*);
    char* getTitle()const;
    void print();
};
class FullName:public TitledName{
    private:
    char*endName{};
    public:
    FullName(const char*):TitledName(const char*,char,char*);
    FullName(const FullName&);
    void setHonor(char*);
    ~FullName();

}
