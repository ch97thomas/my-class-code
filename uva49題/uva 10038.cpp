#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,cc=0;
	while(cin>>n){
		cc=0;
		if(n==1){
			cout<<"Jolly"<<endl;
			cin>>cc;
			continue;
		}
		int a[n]={},b[n]={};
		cin>>a[0];
		for(int i=1;i<n;i++){
			cin>>a[i];
			if(abs(a[i]-a[i-1])>=n||abs(a[i]-a[i-1])==0){
				cc=1;
			}else{
				if(b[abs(a[i]-a[i-1])]!=0){
					cc=1;
				}else{
					b[abs(a[i]-a[i-1])]+=1;
				}
			}
		}
		if(cc==0){
			cout<<"Jolly"<<endl;
		}else{
			cout<<"Not jolly"<<endl;
		}
	}
	return 0;
}