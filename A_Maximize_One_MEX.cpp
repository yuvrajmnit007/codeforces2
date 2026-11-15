#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n,k;
        cin>>n>>k;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        priority_queue<int>pq;
        vector<int>freq(n+1,0);
        for(int i=0;i<n;i++){
            freq[v[i]]++;
            int c=0;
            while(freq[c]>0){
                c++;
            }
            pq.push(c);
        }
        int x=1;
        int ans=0;
            while(!pq.empty()){
                if(x==k){
                ans=pq.top();
        
                }
            pq.pop();
            x++;
            }
        int li=-1;
        int ri=-1;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                swap(v[i],v[j]);   
                vector<int>freq2(n+1,0);
                for(int i=0;i<n;i++){
                    int c=0;
                    freq2[v[i]]++;
                    while(freq2[c]>0){
                        c++;
                    }
                    pq.push(c);
                }
        int c=1;
        int temp=0;
            while(!pq.empty()){
                if(c==k){
                    temp=pq.top();
                }
                pq.pop();
                c++;
            }
            if(temp>ans){
                li=i+1;
                ri=j+1;
                ans=temp;
            }
            swap(v[i],v[j]);
            }
        }
        if(li==-1){
            cout<<"-1"<<endl;
        }else{
            cout<<li<<" "<<ri<<endl;
        }
    }
    return 0;
}