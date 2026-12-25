#include<bits/stdc++.h>
using namespace std;
int main(){
	vector<string> a;
	vector<int> cc;
	string b;
	int ma=0;
	while(getline(cin,b)){
		cc.emplace_back((int)b.length());
		ma=max(ma,(int)b.length());
		a.emplace_back(b);
	}
	for(int i=0;i<ma;i++){
		for(int j=(int)a.size()-1;j>=0;j--){
			if(i>=cc[j]){
				cout<<' ';
			}else{
				cout<<a[j][i];
			}
		}
		cout<<endl;
	}
	return 0;
}