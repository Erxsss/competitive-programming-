#include<iostream>
#include<set>
#include<vector>
#include<utility>
using namespace std;

int main(){
    int n, k, ans=0 ;
    cin>>n>>k;
    vector<int> b(n), s;
    set<pair<int,int>> a;
    for(int i=0 ; i<n; i++){
        int val;
        cin>>val;
        b[i]=val;
        a.insert(make_pair(val, i));
    }
    for(auto p=a.rbegin() ; p!=a.rend(); p++){
        s.push_back(p->second);
        k--;
        if(k==0){
            break ;
        }
    }
    cout<<s[0]<<" "<<s[1];
    int l=0;
    for(int j=0 ; j<s.size(); j++){
        for(;  l<s[j] ; l++){
            ans+=b[l]*(s[j]-l);
        }
        l=s[j];
    }
    cout<<ans;
}