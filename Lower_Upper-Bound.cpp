#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){

    // Lower bound returns the index of first occurence of target element. If target element not found it returns the index of very next greater element then target element
    // Upper bound always returns the index of next greater element than target element.
    
    int n=9;
    int arr1[n]={1,4,4,4,4,9,9,10,11};
    int target=3;
    int ind = lower_bound(arr1,arr1+n,target)-arr1;

    if(ind!=n && arr1[ind]==target){
        cout<<ind;
    }
    else{
        cout<<-1;
    }
    cout<<endl;
    //we will find last index of occurence of target using upper bound. As we know upper bound always return the  

    int n1=9;
    int arr2[n]={1,4,4,4,4,9,9,10,11};
    int x=4; // target
    int ind1=upper_bound(arr2,arr2+n,x)-arr2;
    ind1--; // as we need to know last occurence so -1 we do, otherwise we know upprebound gives the index of very next greater element
    if( ind1>=0 && arr2[ind]==x){
        cout<<ind1;
    }
    else{
        cout<<-1;
    }
    return 0;
}