#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    // Map stores data in key,value pair 
    // Key must be unique
    // key and value can be of different data types 
    // Data stores in a sorted order (soting occur in key form)
    // key and value can be int, float, double, char, pair.....
    map<int,string>mpp;
    mpp.insert({1,"Duryab"});
    mpp.insert({2,"Soban"});
    mpp.insert({3,"Junaid"});
    mpp[{4}]="Zyan";

    for(auto it:mpp){
        cout<<it.first<<" "<<it.second<<endl;
    }
    return 0;
}