#include<bits/stdc++.h>
using namespace std;
int main(){
	int t,n,p,time=0;
	cin>>t;
	for(int j=0;j<t;j++){
		cin>>n>>p;
		int h;
		time=0;
		int day[n]={};
		for(int i=0;i<n;i++){
			if(i%7==5||i%7==6){
				day[i]=-1;
			}
		}
		for(int i=0;i<p;i++){
			cin>>h;
			for(int j=h-1;j<n;j+=h){
				if(day[j]==0){
					day[j]=1;
					time+=1;
				}
			}
		}
		cout<<time<<endl;
	}
}