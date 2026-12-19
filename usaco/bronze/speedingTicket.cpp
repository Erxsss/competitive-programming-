#include<iostream>
#include<cmath>
#include<vector>
#include<utility>

using namespace std;

int main(){
    int n, m, ans=0;
    cin>>n>>m;
    vector<pair<int , int>> cow, speed;
    vector<int> ans;
    for(int i=0 ; i<n ; i++){
        cin>>speed[i].first>>speed[i].second;
    }
    for(int j=0 ; j<m ; j++){
        cin>>cow[j].first>>cow[j].second;
    }
    for(int i=0 ; i<m; i++){
        for(int j=0; j<n ;j++){
            int temp = cow[i].first-speed[j].first;
            int speedDif = cow[i].second-speed[j].second;
            if(speedDif>ans){
                ans=speedDif;
            }
            if(temp>0){
                
            }
        }
    }
}