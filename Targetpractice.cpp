#include<bits/stdc++.h>
using namespace std;
int main(){
    int t,i,j;
    char ar[10][10];
    cin>>t;
    while(t--){
        int a=0,b=0,c=0,d=0,e=0;
        for(i=0;i<10;i++){
            for(j=0;j<10;j++){
                cin>>ar[i][j];

            }
        }
         for(i=0;i<10;i++){
            for(j=0;j<10;j++){
                if(ar[i][j]=='X'){
                    if(i==0||j==0||i==9||j==9)
                    a++;
                    else if(i==1||j==1||i==8||j==8)
                    b++;
                     else if(i==2||j==2||i==7||j==7)
                     c++;
                      else if(i==3||j==3||i==6||j==6)
                      d++;
                      else 
                      e++;
                }
                
            }
        }
        cout<<a<<b<<c<<d<<e<<endl;
        cout<<a*1+b*2+c*3+d*4+e*5<<endl;

    }
}