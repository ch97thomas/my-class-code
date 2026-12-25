#include<bits/stdc++.h>
using namespace std;
int main(){
	unsigned long long a,b,c;
	while(cin>>a>>b){
		if(b>a){
			c=b;
			b=a;
			a=c;
		}
		cout<<a-b<<endl;
		
	}
	return 0;
}