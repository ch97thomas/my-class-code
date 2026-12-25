#include<bits/stdc++.h>
using namespace std;
int main(){
	string a;
	int x1,x2;
	while(cin>>a&&a!="0"){
		x1=0;
		x2=0;
		for(int i=0;i<(int)a.length();i++){
			if(i%2==0){
				x1+=a[i]-'0';
			}else{
				x2+=a[i]-'0';
			}
		}
		if(abs(x1-x2)%11==0){
			cout<<a<<" is a multiple of 11."<<endl;
		}else{
			cout<<a<<" is not a multiple of 11."<<endl;
		}
	}
	return 0;
}