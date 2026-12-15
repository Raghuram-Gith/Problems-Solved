#include <bits/stdc++.h>
#include <iomanip>
using namespace std;
#define ll long long 
#define INF 10e17


void solve(){
	int N,k;cin>>N>>k;
	int low=N,high=N,iter=0;
	while(low>=k || high>=k){
		if(low==k || high==k){
			cout<<iter<<endl; return;
		}
		iter++;
		low=low/2; high=(high+1)/2;
	}
	cout<<-1<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int T; cin>>T;
    while(T--){
    solve();
    }
    return 0;
}
