#include<bits/stdc++.h>;
using namespace std;

int main(){
    int a,b; cin>>a>>b;
    float a_cm = a* 2.54;
    if(a_cm>float(b)) cout<<'A'<<endl;
    else cout<<'B'<<endl;
    return 0;
}