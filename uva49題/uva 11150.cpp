#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,sum=0;
	while(cin>>n){
		sum=0;
		sum+=n;
		n+=1;
		while(n>=3){
			sum+=n/3;
			n=n/3+n%3;
		}
		cout<<sum<<endl;
	}
}