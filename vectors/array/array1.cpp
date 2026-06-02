// #include <iostream>
// using namespace std;
// int main (){
// char vowels[] {'a','e','i','o','u'};
// cout<<"\n the first vowel is "<< vowels[0]<<endl;
// cout <<"the last vowel is "<<vowels[4]<< endl; 
// cin>>vowels[5];
// }



// double hi_temp[]{90.1,89.8,77.5,81.6};
// cout<<"\n the first high temperature is "<< hi_temp[0]<< endl;
// hi_temp[0]=100.7;
// cout <<"the first high temperature is now "<< hi_temp[0]<< endl;
// }
// int test_scores[5]{100,40,45,56,67,};

// cout <<"\n first score at index 0: "<<test_scores[0]<<endl;
// cout<<"second score at index 1: " << test_scores[1]<<endl;
// cout <<"third score at index 2: "<<test_scores[2]<< endl;
// cout<<"fourth score at index3: "<<test_scores[3]<<endl;
// cout<<"fifth score at index  4: "<<test_scores[4]<<endl;
// cout<<"\n enter 5 test scores" <<endl;
// cin>>test_scores[0];
// cin>>test_scores[1];
// cin>>test_scores[2];
// cin>>test_scores[3];
// cin>>test_scores[4];

// cout<<"\n the updated array is:"<< endl;
// cout<<"first score at index 0:"<<test_scores[0]<< endl;
// cout<<"second score at index 1: "<<test_scores[1]<<endl;
// cout<<"third score at index 2: "<<test_scores[2]<<endl;
// cout<<"fourth score at index 3:"<<test_scores[3]<<endl;
// cout<<"fifth score at index 4:"<<test_scores[4]<<endl;
// #include <iostream>
// #include <vector>
// using namespace std;
// int main(){
// vector <int> test_scores {100,98,89};
// cout <<"\n Test score using array syntax:"<<endl;
// cout<<test_scores[0]<<endl;
// cout<<test_scores[1] <<endl;
// cout<<test_scores[2]<<endl;

// cout<<"\n Test score using vector syntax:"<<endl;
// cout<<test_scores.at(0)<<endl;
// cout<<test_scores.at(1)<<endl;
// cout<<test_scores.at(2)<<endl;
// cout <<"\n There are " << test_scores.size() << " scores in the vector"<<endl;

//     cout<<"\n Enter 3 updated test score" <<endl;
//     cin>>test_scores.at(0);
//     cin>>test_scores.at(1);
//     cin>>test_scores.at(2);
//    cout<<"\n Updted test scores"<<endl;
//    cout<<test_scores.at(0)<<endl;
//    cout<<test_scores.at(1)<<endl;
//    cout <<test_scores.at(2)<<endl;
// cout<<"\n Enter a test score to add to the vector:"<<endl;
// int score_to_add{0};
// cin>>score_to_add;
// test_scores.push_back(score_to_add); 

// cout<<"\nEnter one more test score to add to the vector:";
// cin>>score_to_add;
// test_scores.push_back(score_to_add);
// cout<<"\nTest scores are now:"<<endl;
//  cout<<test_scores.at(0)<<endl;
//  cout<<test_scores.at(1)<<endl;
//  cout<<test_scores.at(2)<<endl;
//  cout<<test_scores.at(3)<<endl;
// cout <<test_scores.at(4)<<endl;
//  cout<<"\n There are now " << test_scores.size() <<" score vector "<<endl;



// 2D Vector Example //

#include <iostream>
#include <vector>
using namespace std;
int main()
{
    vector<vector<int>> movie_ratings

{
    {1,2,3,4},

    {1,2,4,4},
    {1,3,4,5}
};

cout<<"\nHERE ARE THE MOVIE RATING FOR REVIEWER#1 USING ARRAY SYNTAX:"<<endl;
cout<<movie_ratings[0][0]<<endl;
cout<<movie_ratings[0][1]<<endl;
cout<<movie_ratings[0][2]<<endl;
cout<<movie_ratings[0][3]<<endl;
cout<<"\n Here are the movie rating for reviewer#1 using vector syntax:"<<endl;
cout<<movie_ratings.at(0).at(0)<<endl;
cout<<movie_ratings.at(0).at(1)<<endl;
cout<<movie_ratings.at(0).at(2)<<endl;
cout<<movie_ratings.at(0).at(3)<<endl;
}