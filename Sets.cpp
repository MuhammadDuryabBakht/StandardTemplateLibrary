#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
    set<int>st;
    st.insert(1); // {1}
    st.insert(2); // {1,2}
    st.insert(2); // {1,2} set can't have duplicate element. Also set store elements in order
    st.insert(4); // {1,2,4}
    st.insert(3); // {1,2,3,4}

    auto it=st.find(3); // returns address of element and if the element not exists then it returns address of st.end means index after last element

    int cnt = st.count(6); // Gives true or false based on if occur or not 
    cout<<cnt<<endl;
    st.erase(4); // deletes 4 
    for(int it:st){
        cout<<it<<" ";
    }
    return 0;
}