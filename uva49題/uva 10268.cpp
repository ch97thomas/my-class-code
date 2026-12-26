#include<bits/stdc++.h>
using namespace std;
int main(){
	long long x,b,sum,y;
	vector<int> a;
	string c;
	while(cin>>x){
		sum=0;
		a.clear();
		getline(cin,c);
		getline(cin,c);
		stringstream ss(c);
		while(ss>>b){
			a.emplace_back(b);
		}
		y=(int)a.size();
		for(int i=0;i<y;i++){
			if(y-i-2<0){
				break;
			}
			sum+=pow(x,y-i-2)*a[i]*(y-i-1);
		}
		cout<<sum<<endl;
	}
}