#include<bits/stdc++.h>;
using namespace std;

int main(){
    int a,b; cin>>a>>b;
    a=float(a);
    b=float(b);

    if(b>= 2*a){
        cout<<-1<<endl;
    }
    else if(a>=b){
        cout<<1<<endl;
    }
    else{

         float x = a;
    float sum = 0;
    int cnt = 0;

    while (sum < b)
    {
        sum+=x;
        cnt++;
        x=x/2;
    }

    cout<<cnt<<endl;
    }
   
    
    return 0;
}