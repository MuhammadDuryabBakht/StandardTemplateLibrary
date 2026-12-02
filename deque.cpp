#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    deque<int>dq;
    dq.push_back(2); //{2}
    dq.emplace_back(3); // {2,3}
    dq.push_front(1); // {1,2,3}
    dq.pop_back(); // {1,2}
    dq.pop_front(); // {2}
    for(int it:dq){
        cout<<it<<" ";
    }

    // All the other methods are same as vector
    
    return 0;
}