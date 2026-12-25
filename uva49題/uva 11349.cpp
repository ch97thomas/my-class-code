#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,m;
	char x;
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>x>>x>>m;
		long long a[m][m]={};
		int e=0;
		for(int j=0;j<m;j++){
			for(int z=0;z<m;z++){
				cin>>a[j][z];
				if(a[j][z]<0){
					e=1;
				}
			}
		}
		if(e==1){
			cout<<"Test #"<<i+1<<": Non-symmetric."<<endl;
			continue;
		}
		int cc=0;
		for(int j=0;j<m;j++){
			for(int z=0;z<m;z++){
				if(a[j][z]!=a[m-j-1][m-z-1]){
					cc=1;
					cout<<"Test #"<<i+1<<": Non-symmetric."<<endl;
					break;
				}
			}
			if(cc!=0){
				break;
			}
		}
		if(cc==0){
			cout<<"Test #"<<i+1<<": Symmetric."<<endl;
		}
	}
	return 0;
}