#include<iostream>
using namespace std;
class own{
private:
   int pin ;
   int cno;
   string uname;
   public:
     own(int pin,int cno,string uname){
    
        this->pin=pin;
        this->cno=cno;
        this->uname=uname;

        cout<<pin<<endl;
        cout<<cno<<endl;
        cout<<uname<<endl;
     }
    };
    int main()
    {
        own(3333,123,"shyam");
    }
       

