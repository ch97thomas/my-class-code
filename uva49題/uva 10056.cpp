#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,y,z;
	double x,c;
	cin>>n;
	cout<<fixed<<setprecision(4);
	for(int i=0;i<n;i++){
		cin>>y>>x>>z;
		if(x==0){
			cout<<"0.0000"<<endl;
			continue;
		}
		c=pow((1-x),z-1)/(1-pow((1-x),y))*x;
		
		cout<<c<<endl;
	}
	return 0;
}