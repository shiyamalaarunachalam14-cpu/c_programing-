#include<iostream>
using namespace std;
class father{
    public:
      string property="house";

};

class daughter :public father{
};
class granddaughter:public daughter{

};
int main()
{

  
    daughter d;
  cout<<d.property<<endl;
  
  

 
}


