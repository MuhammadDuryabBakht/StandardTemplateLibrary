#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    // Also known as max heap 
    priority_queue<int>pq; // In this queue, largest element will be at the end/top no matter how the input taken
    pq.push(1); // {1}
    pq.push(5); // {1,5}
    pq.push(3); // {1,3,5}
    pq.push(2); //{1,2,3,5}

    cout<<pq.top()<<" "; // 5
    pq.pop(); // {1,2,3}
    cout<<pq.top()<<endl; // 3

    // If we want in in decreasing order then it's syntax is given 
    // Also known as min heap

    priority_queue<int,vector<int>,greater<int>>pqM;
    pqM.push(1); // {1}
    pqM.push(5); // {5,1}
    pqM.push(2); // {5,2,1}
    pqM.push(3); // {5,3,2,1}

    cout<<pqM.top();
    return 0;
}
