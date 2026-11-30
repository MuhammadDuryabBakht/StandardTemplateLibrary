#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    stack<int>st; // LIFO applies, last entry is at the top and is the first one which wil removed, Insertion and deletion of element will be from top
    st.push(1); // {1}
    st.push(2); // {2,1}
    st.push(3); // {3,2,1}
    st.push(4); // {4,3,2,1}
    st.emplace(5); // {5,4,3,2,1}

    cout<<st.top()<<endl; // 5 bcz its the last entry
    st.pop(); // {4,3,2,1} '5' is removed as it the last entry 
    cout<<st.size()<<endl; // 4
    cout<<st.empty(); // returns true or false 
    return 0;
}