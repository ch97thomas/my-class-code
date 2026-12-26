#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	const int c[12]={31,28,31,30,31,30,31,31,30,31,30,31};
	const string d[7]={"Sunday", "Monday", "Tuesday", "Wednesday","Thursday", "Friday", "Saturday"};
	int a,b,sum=0;
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>a>>b;
		sum=6;
		for(int i=0;i<a-1;i++){
			sum+=c[i];
		}
		sum+=b-1;
		cout<<d[sum%7]<<endl;
	}
	
}