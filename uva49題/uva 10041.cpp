#include<bits/stdc++.h>
using namespace std;
int main(){
	int a;
	cin>>a;
	int x,n;
	int sum=0;
	for(int i=0;i<a;i++){
		vector<int> c;
		sum=0;
		cin>>n;
		for(int j=0;j<n;j++){
			cin>>x;
			c.emplace_back(x);
		}
		sort(c.begin(),c.end());
		int mid=c[((int)c.size())/2];
		for(int j=0;j<(int)c.size();j++){
			sum+=abs(c[j]-mid);
		}
		cout<<sum<<endl;
	}
	return 0;
}