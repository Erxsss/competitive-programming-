#include<iostream>
#include<vector>
#define ll long long
using namespace std;

int main(){
    int n, ans=0; 
    cin>>n;
    vector<int> dp(n,4);
    int a[n][3];
    for(int i=0; i<n ; i++){
        cin>>a[i][0]>>a[i][1]>>a[i][2];
    }
    if(n==1){
        dp[-1]=4;
    }
    for(int i=0 ; i<n; i++){
        int max=0, ind=0;
        for(int j=0 ; j<3 ; j++){
            if(max<a[i][j] && dp[i-1]!=j){
                max=a[i][j];
                ind=j;
            }
        }
        dp[i]=ind;
        ans+=max;
    }
    cout<<ans;
}