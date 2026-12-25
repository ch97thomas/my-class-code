#include<bits/stdc++.h>
using namespace std;
int main(){
	long long s,d,a=0;
	while(cin>>s>>d){
		a=0;
		while(a<d){
			a+=s;
			s+=1;
		}
		cout<<s-1<<endl;
	}
	return 0;
}