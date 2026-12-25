#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;
int main(){
	int a,b=0,cc=0;
	string c;
	while(cin>>a){
		cc=0;
		b=0;
		for(int i=2;i*i<=a;i++){
			if(a%i==0){
				cc=1;
				break;
			}
		}
		if(cc==0){
			cc=0;
			c=to_string(a);
			reverse(c.begin(),c.end());
			for(int i=0;i<(int)c.length();i++){
				b+=pow(10,i)*(c[(int)c.length()-i-1]-'0');
			}
			if(b==a){
				cout<<a<<" is prime."<<endl;
				continue;
			}
			for(int i=2;i*i<=b;i++){
				if(b%i==0){
					cc=1;
					break;
				}
			}
			if(cc==1){
				cout<<a<<" is prime."<<endl;
			}else{
				cout<<a<<" is emirp."<<endl;
			}
		}else{
			cout<<a<<" is not prime."<<endl;
			continue;
		}
	}
	return 0;
}