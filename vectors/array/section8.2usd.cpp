#include <iostream>
using namespace std;
int main()
{ 
    double rupees_per_dollar{95};

    cout<<"welcome to usd converter to rupees"<<endl;
    cout<<"enter the value in dollar:";


    double rupees{0.0};
    double dollar{0.0};
    cin>>dollar;
    
    rupees=rupees_per_dollar*dollar;

   cout<<rupees <<" rupees is equivalent to "<< dollar<<"dollar"<<endl;
   return 0;



}
