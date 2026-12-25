#include<iostream>
#include<vector>
using namespace std;

int main(){
    int n; 
    cin>>n;
    vector<bool> a(n+1);
    a[0]=true;
    for(int i=1 ; i<n; i++){
        int num;
        cin>>num;
        a[num]=true;
    }
    for(int i=1 ; i<=n ; i++){
        if(a[i]==false){
            cout<<i;
            break ;
        }
    }
    return 0;
}