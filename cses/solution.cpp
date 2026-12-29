#include<iostream>
#include<vector>

using namespace std;

int main(){
    int n , k ; 
    cin>>n>>k;
    vector<int> nums(k), dp(n+1);
    for(int s=0 ; s<k; s++) cin>>nums[s];
    dp[0]=1;
    for(int i=1 ; i<=n; i++){
        for(int j=0 ; j<k ; j++){
                int num = nums[j];
                if(i-num>=0){
                    dp[i]=dp[i]+dp[i-num];
                }
        }
    }
    cout<<dp[n];
}