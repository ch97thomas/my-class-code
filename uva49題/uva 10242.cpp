#include<bits/stdc++.h>
using namespace std;
int main(){
	vector<pair<double,double>> a;
	double x1,x2,ans1,ans2,ansx=0,ansy=0;
	cout<<fixed<<setprecision(3);
	while(cin>>x1>>x2){
		a.clear();
		ansx=0;
		ansy=0;
		a.emplace_back(x1,x2);
		for(int i=0;i<3;i++){
			cin>>x1>>x2;
			a.emplace_back(x1,x2);
		}
		for(int i=0;i<4;i++){
			for(int j=i+1;j<4;j++){
				if(a[i].first==a[j].first&&a[i].second==a[j].second){
					ans1=a[i].first;
					ans2=a[i].second;
				}
			}
		}
		for(int i=0;i<4;i++){
			ansx+=a[i].first;
			ansy+=a[i].second;
		}
		cout<<ansx-3*ans1<<" "<<ansy-3*ans2<<endl;
	}
}