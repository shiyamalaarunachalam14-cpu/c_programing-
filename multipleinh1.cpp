#include<iostream>
using namespace std;
class father{
    public:
      string property="house";

};
class mother{
    public:
     string prop="gold";

};
class daughter :public father,public mother {
};
int main()
{

  
    daughter d;
  cout<<d.property<<endl;
  cout<<d.prop<<endl;
  
  

 
}
