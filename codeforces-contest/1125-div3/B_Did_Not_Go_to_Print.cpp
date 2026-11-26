#include<bits/stdc++.h>;
using namespace std;

int main(){
    int t; cin>>t;
    while (t--)
    {
        int n; cin>>n;
        string s; cin>>s;
        stack<int> st;
        int frq[n+1]={0};

        vector<char> str(n+1);
        for (int i = 0; i < n; i++)
        {
            str[i+1]=s[i];
        }
        
        for (int i = 1; i <= n; i++)
        {
            if(str[i]=='1'){
               st.push(i);
            }
            else if(str[i]=='2'){
                if(!st.empty()){
                  int x = st.top();
                  st.pop();
                  frq[x]++;
                }else{
                  frq[i]++;
                }
            }
            else if(str[i]=='3'){
               frq[i]++;
            }
        }
        

       vector<int> ans;
       for (int i = 1; i <= n; i++)
       {
         if(frq[i]==0){
            ans.push_back(i);
         }
       }

       cout<<ans.size()<<endl;
       if(ans.size()){
         for(auto x:ans){
            cout<<x<<" ";
         }
       }
       

       cout<<endl;
    }
    
    return 0;
}