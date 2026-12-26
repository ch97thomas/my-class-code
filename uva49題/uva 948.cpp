#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,nub,cc=0;
	cin>>n;
	deque<int> a={3,2,1};
	for(int i=0;i<n;i++){
		cc=0;
		cin>>nub;
		cout<<nub<<" = ";
		while(a[0]<nub){
			a.emplace_front(a[0]+a[1]);
		}
		for(int j=0;j<a.size();j++){
			if(a[j]<=nub){
				nub-=a[j];
				cc=1;
				cout<<'1';
			}else if(cc==1){
				cout<<'0';
			}
		}
		cout<<" (fib)"<<endl;
	}
	return 0;
}
