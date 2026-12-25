#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,m;
	long long a=0;
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>m;
		long long cc=0;
		long long b;
		a=m;
		while(a>0){
			if(a%2==1){
				cc+=1;
			}
			a/=2;
		}
		a=m;
		cout<<cc<<' ';
		cc=0;
		for(int j=0;j<(int)to_string(m).length();j++){
			b=a%10;
			a/=10;
			while(b>0){
				if(b%2==1){
					cc+=1;
				}
				b/=2;
			}
		}
		cout<<cc<<endl;
	}
		
	return 0;
}