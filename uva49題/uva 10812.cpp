#include<bits/stdc++.h>
using namespace std;
int main(){
	long long n,a,b;
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>a>>b;
		if((a+b)%2!=0){
			cout<<"impossible"<<endl;
			continue;
		}
		if(a>=b){
			cout<<(a+b)/2<<" "<<a-(a+b)/2<<endl;
		}else {
			cout<<"impossible"<<endl;
		}
	}
}