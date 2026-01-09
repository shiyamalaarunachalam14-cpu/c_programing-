#include<iostream>
using namespace std;
class father{
    public:
      string property="house";

};
class mother{
    public:
     string property="gold";

};
class daughter :public father,public mother {
};
int main()
{

  
    daughter d;
  cout<<d.mother::property<<endl;
  
  

 
}


