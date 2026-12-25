#include<bits/stdc++.h>
using namespace std;
int GCD(int i,int j){
	int a=0;
	if(i<j){
		swap(i,j);
	}
	if(i==j){
		return i;
	}else{
		while(j!=0){
			if(i%j==0){
				return j;
			}else{
				a=i%j;
				swap(i,j);
				j=a;
			}
		}
	}
	
}
int main(){
	long long n,g;
	while(cin>>n){
		if(n==0){
			break;
		}
		g=0;
		for(int i=1;i<n;i++){
			for(int j=i+1;j<=n;j++){
				g+=GCD(i,j);
			}
		}
		cout<<g<<endl;
	}
	return 0;
}