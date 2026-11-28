#include<bits/stdc++.h>
using namespace std;
int main(){

    //First way

    vector<int>v;
    v.push_back(1);
    v.push_back(2);
    v.emplace_back(3); //Similar to the push_back
    cout<<v[0]<<" "<<v[1]<<" "<<v[2]<<endl;

    //Second way

    vector<pair<int,int>>v1;
    v1.push_back({4,5});
    v1.emplace_back(6,7);
    cout<<v1[0].first<<" "<<v1[0].second<<endl;
    cout<<v1[1].first<<" "<<v1[1].second<<endl;

    //Third way

    vector<int>v2(5,100); // creates a vector of size 5 (having 4 indices) and put value of 100 in each
    cout<<v2[4]<<endl; 
    // cout<<v2.at(3); Another method for accessing vector elements

    //iterator are just like pointers they contain the adress of that specific index
    for(vector<int>::iterator it=v2.begin(); it!=v2.end(); it++){ // another way of accessing elements in vector using iterators (v2.end is not the last element it's the index after last element)
        cout<<*(it)<<" ";
    }
    cout<<endl;
    // ooper wala method bht lengthy let's make it short we use 'auto' keyword which automatically decides the data type of variable if we write [ auto x=5; it automatically makes data type integer ]
    for(auto it=v2.begin(); it!=v2.end(); it++){
        cout<<*(it)<<" ";
    }
    cout<<endl;
    // is se chota method h aik 'for each loop'
    for(auto it:v2){
        cout<<it<<" ";
    }
    cout<<endl;
    // Now if we want to delete an element form vector 

    vector<int>v3={10,20,30,40,50};
    // v3.erase(v3.begin()); //removes first element
    // v3.erase(v3.begin()+2); // removes 3rd element
    v3.erase(v3.begin()+1 , v3.begin()+3); // 20 and 30 will be deleted as it starts deleting from 1st index and go to last index(first counted , last not counted)
    for(auto it:v3){
        cout<<it<<" ";
    }
    cout<<endl;

    // Insert function

    vector<int>v4(2,500);
    // v4.insert(v4.begin(),600); // 600 is inserted at first index
    v4.insert(v4.begin()+1,2,700); // Insert two occurences of 700 at the 2nd index
    
    vector<int>copy(2,50); // if we have to insert a whole vector in other vector then
    v4.insert(v4.begin(),copy.begin(),copy.end()); // we are inserting in v4 at begining (first index) and takes copy vector from first to last index and insert in v4
    for(int it:v4){
        cout<<it<<" ";
    }
    cout<<endl;

    // Some other functions of vector

    vector<int>v5(5,70);
    cout<<v5.size(); // gives size of vector (In this case, it's 5)
    // v5.pop_back(); // removes the last element of vector
    // v5.swap(v4); // swaps v4 and v5 so v4 gets the elements of v5 and v5 gets elements of v4
    v5.clear(); // clears the whole vector and make its size zero 0
    v5.empty(); // Gives true if vector is empty and false if vector is not empty
    return 0;
}