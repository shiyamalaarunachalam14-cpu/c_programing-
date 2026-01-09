#include<iostream>
using namespace std;
class father{
    public:
    string property="house";

};
class son:public father{

};
int main()
{


  
  father f;
   son s;
  cout<<f.property<<endl;

  

  cout<<s.property<<endl;
}

