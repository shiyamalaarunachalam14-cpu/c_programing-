#include<iostream>>
using namespace std;

class a{
    protected:

      string book="life";
};

class b:public a{
    public:
     void display(){
     cout<<book<<endl;
}
};
int main()
{
    b obj;
    obj.display();
}