#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,cc=0,x=0;
	cin>>n;
	vector<pair<string,int>> b;
	string c;
	for(int i=0;i<n;i++){
		cc=0;
		cin>>c;
		for(int j=0;j<(int)b.size();j++){
			if((int)b.size()==0){
				break;
			}
			if(b[j].first==c){
				cc=1;
				x=j;
				break;
			}
		}
		if(cc==0){
			b.emplace_back(c,-1);
		}else{
			b[x].second-=1;
		}
		getline(cin,c);
	}
	sort(b.begin(),b.end());
	for(int i=0;i<(int)b.size();i++){
		cout<<b[i].first<<" "<<-1*b[i].second<<endl;
	}
}