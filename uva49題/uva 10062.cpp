#include<bits/stdc++.h>
using namespace std;
int main(){
	string a;
	while(getline(cin,a)){
		vector <pair<int,int>> time(128);
		for(int i=0;i<128;i++){
			time[i].first=0;
			time[i].second=i;
		}
		for(int i=0;i<(int)a.length();i++){
			time[(int)a[i]].first-=1;
		}
		sort(time.begin(),time.end());
		for(int i=127;i>=0;i--){
			if(time[i].first!=0){
				cout<<time[i].second<<' '<<time[i].first*-1<<endl;
			}
		}
		cout<<endl;
	}
}