#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,a[2],sum;
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>a[0]>>a[1];
		sum=0;
		sort(a,a+2);
		for(int j=a[0];j<=a[1];j++){
			if(j%2!=0){
				sum+=j;
			}
		}
		cout<<"Case "<<i+1<<": "<<sum<<endl;
	}
}