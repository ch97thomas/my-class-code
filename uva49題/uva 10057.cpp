#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,x,y,z=2,c;
	while(cin>>n){
		vector<int> a;
		x=0;
		y=0;
		z=0;
		for(int i=0;i<n;i++){
			cin>>c;
			a.emplace_back(c);
		}
		sort(a.begin(),a.end());
		if(n%2==0){
			x=a[n/2-1];
			for(int i=0;i<n;i++){
				if(x==a[i]){
					y+=1;
				}
			}
			x=a[n/2];
			for(int i=0;i<n;i++){
				if(x==a[i]){
					y+=1;
				}
			}
			if(a[n/2]==a[n/2-1]){
				y/=2;
			}
			z=a[n/2]-a[n/2-1]+1;
			cout<<a[n/2-1]<<" "<<y<<" "<<z<<endl;
		}else{
			x=a[n/2];
			for(int i=0;i<n;i++){
				if(x==a[i]){
					y+=1;
				}
			}
			cout<<a[n/2]<<" "<<y<<" 1"<<endl;
		}
	}
}