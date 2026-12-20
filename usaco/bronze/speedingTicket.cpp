#include<iostream>
#include<vector>
#include<cmath>
using namespace std;

int main(){
    int n, m, ans=0;
    cin>>n>>m;
    int position=0;
    vector<int> speed(100), bessie(100);
    for(int i=0 ; i<n; i++){
        int length, speedy;
        cin>>length>>speedy;
        for(int j=position ; j<position+length; j++){
            speed[j]=speedy;
        }
        position+=length;
    }
    position=0;
    for(int i=0 ; i<m; i++){
        int length ,speedy;
        cin>>length>>speedy;
        for(int j=position; j<position+length; j++){
            bessie[j]=speedy;
        }
        position+=length;
    }
    for(int i=0 ; i<100 ; i++){
        ans=max(ans, bessie[i]-speed[i]);
    }
    cout<<ans;
}