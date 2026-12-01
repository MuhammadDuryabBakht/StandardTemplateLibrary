#include<iostream>
#include<bits/stdc++.h> // library to insert all libraries using one library
using namespace std;
int main(){
    list<int>lis;
    lis.push_back(2); // List becomes {2}
    lis.emplace_back(3); // list becomes {2,3}. In simple int,char,string it is not noticeable but when we are dealing with custom classes it is more efficient as it dont create a separate temporary object
    lis.push_front(1); // list becomes {1,2,3} In vectors we have to use insert but it's very bad in term of time complexity
    for(int it:lis){
        cout<<it<<" ";
    }

    // Other functions are same as the vector 
    return 0;
}