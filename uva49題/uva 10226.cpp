#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	double sum=0;
	string a;
	cin>>n;
	vector<pair<string,int>> b={};
	getline(cin,a);
	getline(cin,a);
	cout<<fixed<<setprecision(4);
	for(int i=0;i<n;i++){
		if(i>0){
			cout<<endl;
		}
		sum=0;
		b.clear();
		while(getline(cin,a)&&a!=""){
			b.emplace_back(a,1);
			sum+=1;
		}
		sort(b.begin(),b.end());
		for(int j=0;j<sum;j++){
			if(j==sum-1){
				cout<<b[j].first<<" "<<b[j].second*100/sum<<endl;
				break;
			}
			if(b[j].first==b[j+1].first){
				b[j+1].second+=b[j].second;
			}else{
				cout<<b[j].first<<" "<<b[j].second*100/sum<<endl;
			}
		}
	}
}