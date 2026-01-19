#include<bits/stdc++.h>
using namespace std;
int main(){
    int t,n,i,j,k;
    cin>>t;
    while(t--){
        cin>>n;
        int ar[n],an[n];
        for(i=0;i<n;i++){
            cin>>ar[i];
        }
        sort(ar,ar+n);
        j=ar[n-1];
        for(i=1;i<=j;i++){
            int d=0;
            for(k=0;k<n;k++){
                if(ar[k]==i)
                d++;
            }
            an[i-1]=d;
        }
        int s=0;
        for(i=0;i<j;i++){
           s=s+an[i]/2; 
        }
        cout<<s<<endl;
    }
}