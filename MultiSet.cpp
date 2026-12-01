#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    //These are different freom set in that way that in these we can store copies but same as set they also store in order

    multiset<int>ms;
    ms.insert(1); // {1}
    ms.insert(1); // {1,1}
    ms.insert(1); // {1,1,1}
    ms.insert(1); // {1,1,1,1}

    // ms.erase(1); // earases all the occurences of 1
    ms.erase(ms.find(1)); // earases first occurence of 1

    for(int it:ms){
        cout<<it<<" ";
    }
    return 0;
}