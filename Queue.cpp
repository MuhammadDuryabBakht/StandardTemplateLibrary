#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    queue<int>q; // FIFO applies, First entry is at the start and is the first one which wil removed, Insertion takes place from top and deletion takes place from bottom
    q.push(1); // {1}
    q.push(2); // {1,2}
    q.push(3); // {1,2,3}
    q.push(4); // {1,2,3,4}
    q.emplace(5); // {1,2,3,4,5}
    q.back()+=4; // back returns the last element after that we add 4 so it becomes 9

    cout<<q.back()<<endl; // 9
    cout<<q.front(); // 1
    return 0;
}