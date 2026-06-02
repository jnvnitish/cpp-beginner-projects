#include <iostream>
#include <vector>
using namespace std;
int main() 
{ 
    vector <int> vector1;
    vector <int> vector2;
    // add 10 and20vto vector 1 using push_back
    vector1.push_back(10);
    vector1.push_back(20);

    cout<<"\nvector1:"<<endl;
    cout<<vector1.at(0)<<endl;
    cout<<vector1.at(1)<<endl;
    cout<<"vector1 contains " <<vector1.size()<<endl;

    // add100 and 200 to the vector2 dynamically using push_back
    vector2.push_back(100);
    vector2.push_back(200);
    cout<<"/n vector2:"<<endl;
    cout<<vector2.at(0)<<endl;
    cout<<vector2.at(1)<<endl;
    cout<<"/n vector2 contains:" <<  vector2.size()<<" elements "<<endl;

// declare 2d vector called vector_2d
    vector<vector<int>>vector_2d;
//   add vector1 to vector_2d dynamically using push_back
//  add vector 2 to vector_2d dynamically using push_back
 vector_2d.push_back(vector1);
 vector_2d.push_back(vector2);
//  display the elements in  vector_2d using the at.()method
cout<<"\n2d_vector contains:"<<endl;
cout<< vector_2d.at(0).at(0)<< "  " <<vector_2d.at(0).at(1)<<endl;
cout<<vector_2d.at(1).at(0)<< "  " <<vector_2d.at(1).at(1)<<endl;
// change the vector1.at(0)to1000
vector1.at(0)=1000;

// display the elements in vector_2d again using the at() method
cout<<"\n vector_2d"<<endl;
cout<< vector_2d.at(0).at(0)<< "   "<< vector_2d.at(0).at(1)<<endl;
cout<< vector_2d.at(1).at(0)<< "   "<< vector_2d.at(1).at(1)<<endl;

// display the elements in the vector1
cout<<"\nvector1"<<endl;
cout<<vector1.at(0)<<endl;
cout<<vector1.at(1)<<endl;
cout<<"\n vector1 conatains:" <<vector1.size()<<"elements"<<endl;
}