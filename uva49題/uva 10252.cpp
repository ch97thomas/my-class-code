#include<bits/stdc++.h>
using namespace std;
int main(){
	string a,b;
	while(getline(cin,a)&&getline(cin,b)){
		sort(a.begin(),a.end());
		sort(b.begin(),b.end());
		for(int i=0;i<(int)a.length();i++){
			for(int j=0;j<(int)b.length();j++){
				if(a[i]==b[j]){
					cout<<a[i];
					b[j]='0';
					break;
				}
			}
		}
		cout<<endl;
	}
	return 0;
}
