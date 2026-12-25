#include<bits/stdc++.h>
using namespace std;
int main(){
	vector<pair<int,char>> a={{0,'A'},{0,'B'},{0,'C'},{0,'D'},{0,'E'},{0,'F'},{0,'G'},{0,'H'},{0,'I'},{0,'J'},{0,'K'},{0,'L'},{0,'M'},{0,'N'},{0,'O'},{0,'P'},{0,'Q'},{0,'R'},{0,'S'},{0,'T'},{0,'U'},{0,'V'},{0,'W'},{0,'X'},{0,'Y'},{0,'Z'}};
	int n;
	cin>>n;
	string b;
	getline(cin,b);
	for(int i=0;i<n;i++){
		getline(cin,b);
		for(int j=0;j<(int)b.length();j++){
			if(b[j]-'A'>=0&&b[j]-'A'<26){
				a[b[j]-'A'].first-=1;
			}else if(b[j]-'a'>=0&&b[j]-'a'<26){
				a[b[j]-'a'].first-=1;
			}
		}
	}
	sort(a.begin(),a.end());
	for(int i=0;i<26;i++){
		if(a[i].first!=0){
			cout<<a[i].second<<' '<<a[i].first*-1<<endl;
		}
	}
	return 0;
}