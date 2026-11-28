#include<bits/stdc++.h> // Library including all the libraries of c++
#include<utility> // Library used foe using pair in c++
#include<iostream>
using namespace std;
int main(){
    pair<int,int>p={1,2};
    cout<<p.first<<" "<<p.second<<endl;

    pair<int,pair<int,int>>p1={3,{4,5}};
    cout<<p1.first<<" "<<p1.second.first<<" "<<p1.second.second<<endl;

    pair<char,pair<char,int>>p2={'a',{'b',8}};
    cout<<p2.first<<" "<<p2.second.first<<" "<<p2.second.second<<endl;
    
    return 0;
}