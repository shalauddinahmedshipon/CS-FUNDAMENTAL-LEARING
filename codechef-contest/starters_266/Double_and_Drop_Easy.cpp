#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
	int t; cin>>t;
	while(t--){
	    int n; cin>>n;
	    vector<ll> v(n),a(n);
	    ll sum=0;
	    for(int i=0;i<n;i++){
	        cin>>v[i];
	        a[i]=v[i];
	        sum+=v[i];
	    }
	    
	    ll ans=-1;
	    
	     sort(a.rbegin(),a.rend());
	     ll gt = a[0];
	    
	    for(int i=0;i<n;i++){
	        ll total_sum = sum+v[i];
	   
	        ll d = (2*v[i]);
	        ll mx=max(gt,d);
	        
	        ll f=total_sum - mx;
	        ans=max(ans,f);
	    }
	    
	    cout<<ans<<endl;
	}

}
