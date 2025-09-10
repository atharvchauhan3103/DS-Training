#include<bits/stdc++.h>
using namespace std;
int main(){
    int n1,n2;
    cout<<"Enter the size of first vector"<<endl;
    cin>>n1;
    vector<int> v1(n1);
    cout<<"Enter the elements of first vector"<<endl;
    for(int i=0;i<n1;i++){
        cin>>v1[i];
    }
    cout<<"Enter the size of second vector"<<endl;
    cin>>n2;
    vector<int> v2(n2);
    cout<<"Enter the elements of second vector"<<endl;
    for(int i=0;i<n2;i++){
        cin>>v2[i];
    }
    vector<int> merged;
    int i=0,j=0;
    while(i<n1 && j<n2){
        if(v1[i]<v2[j]){
            merged.push_back(v1[i]);
            i++;
        }
        else{
            merged.push_back(v2[j]);
            j++;
        }
    }
    while(i<n1){
        merged.push_back(v1[i]);
        i++;
    }
    while(j<n2){
        merged.push_back(v2[j]);
        j++;
    }
    cout<<"Merged sorted vector is: "<<endl;
    for(int k=0;k<merged.size();k++){
        cout<<merged[k]<<" ";
    }
    return 0;
}