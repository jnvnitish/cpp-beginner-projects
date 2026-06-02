// # include <iostream>
// using namespace std;
// int main(){
//  cout <<"hello welcome nitish's carpet cleaning serviceses"<< endl;
//  int number_of_rooms{0};
//  cout<<"\nhowmany roomms  would  u like to cleaned?";
//  cin >> number_of_rooms;
// int price_per_room {30};


// const double sales_tax{0.06};
// const int estimate_expiry{30};

// cout << "\nEstimate for carpet cleaning service" << endl;
// cout << "numbers of room " << number_of_rooms << endl;
// cout << "price per room " << price_per_room << endl;
// cout << "cost:$ " << price_per_room*number_of_rooms << endl;
// cout << "tax:$" << price_per_room*number_of_rooms*sales_tax << endl;
// cout << "==================" << endl;
// cout <<"total estimate:$ " <<price_per_room*number_of_rooms+price_per_room*number_of_rooms*sales_tax <<  endl;
// cout << "the estimate is valid for " <<estimate_expiry<<"days" << endl;

// cout << endl;
// return 0;
// }
#include <iostream>
using namespace std;
int main()
{
    cout <<"hello welcome to nitish carpet cleaning service"<<endl;
    int number_of_largeroom{0};
    int number_of_smallroom{0};
    cout <<"\n how many number of large room has to cleaned"<<endl;
    cin >> number_of_largeroom;
    cout <<"\n how many number of small room has to cleaned"<<endl;
    cin >> number_of_smallroom;

    int price_per_largeroom {35};
    int price_per_smallroom {25};
    double sales_tax {.06};
    int estimate_expiary {30}; 
    cout << "estimate for carpet cleaning service" << endl;
    cout << "number of large room " << number_of_largeroom << endl;
    cout << "number of small room " << number_of_smallroom << endl;
    cout <<  "price per large room:$" << price_per_largeroom << endl;
    cout << "price per small room:$" << price_per_smallroom << endl;
    cout << "cost:$"<< price_per_largeroom*number_of_largeroom << endl;
    cout << "cost:$"<< price_per_smallroom*number_of_smallroom << endl;
    cout << "sales tax:$" << price_per_largeroom*number_of_largeroom*sales_tax << endl;
    cout << "sales tax:$" << price_per_smallroom*number_of_smallroom*sales_tax << endl;
    cout <<" ====================================="<< endl;
    cout << "total estimate:$" <<price_per_largeroom*number_of_largeroom+price_per_largeroom*number_of_largeroom*sales_tax+ price_per_smallroom*number_of_smallroom*sales_tax+price_per_smallroom*number_of_smallroom <<endl;
    cout << "this estimate is valid for " << estimate_expiary << "days" << endl;
    cout << endl;
    
}