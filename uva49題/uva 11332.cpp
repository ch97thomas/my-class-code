#include<bits/stdc++.h>
using namespace std;
int main(){
	long long a,b;
	while(cin>>a){
		b=0;
		if(a==0){
			break;
		}
		while(a/10!=0){
			b=0;
			while(a!=0){
				b+=(a%10);
				a/=10;
			}
			a=b;
		}
		cout<<a<<endl;
	}
	return 0;
}