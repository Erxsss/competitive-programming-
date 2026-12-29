#include<iostream>
#include<climits>
#include<vector>

using namespace std;

int main(){
    int n , k ; 
    cin>>n>>k;
    vector<int> coins(k), dp(n+1, INT_MAX);
    for(int s=0 ; s<k; s++) cin>>coins[s];
    dp[0]=1;
    for(int i=1 ; i<=n; i++){
        for(int j=0 ; j<k ; j++){
                    dp[i]=min(dp[i], dp[i-coins[j]]+1);
        }
    }
    cout<<dp[n];
}