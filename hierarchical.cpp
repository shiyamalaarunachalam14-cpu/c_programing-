#include<iostream>
using namespace std;
class father{
    public:
      string property="house";

};
class son:public father{
    public:
      string prop="toy";

};
class granddau:public son{

};
class grandson:public son{

};
int main()
{
   grandson gs;
   cout<<gs.prop<<endl;
}
