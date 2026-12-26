#include<bits/stdc++.h>
using namespace std;
int main(){
	double pi=acos(-1.0),b;
	int a;
	string c;
	cout<<fixed<<setprecision(6);
	while(cin>>a>>b>>c){
		if(c[0]=='m'){
			b/=60;
			while(b>180){
				b-=360;
			}
			while(b<0){
				b+=360;
			}
			if(b>180){
				b=360-b;
			}
			b=b*pi/180;
		}else{
			while(b>180){
				b-=360;
			}
			while(b<0){
				b+=360;
			}
			if(b>180){
				b=360-b;
			}
			b=b*pi/180;
		}
		cout<<(a+6440)*b<<" "<<2*(a+6440)*sin(b/2)<<endl;
	}
}