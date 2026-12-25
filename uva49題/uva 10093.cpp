#include<bits/stdc++.h>
using namespace std;
int main(){
	string a;
	int sum,ma,cc=0;
	while(cin>>a){
		ma=1;
		sum=0;
		for(int i=0;i<(int)a.length();i++){
			if(!isalnum(a[i]))continue;  
			if(a[i]-'0'>=0&&a[i]-'0'<=9){
				ma=max(ma,a[i]-'0');
				sum+=a[i]-'0';
			}else if(a[i]-'A'>=0&&a[i]-'A'<=25){
				ma=max(a[i]-'A'+10,ma);
				sum+=a[i]-'A'+10;
			}else{
				ma=max(a[i]-'a'+36,ma);
				sum+=a[i]-'a'+36;
			}
		}
		cc=0;
		for(int i=ma+1;i<=62;i++){
			if(sum%(i-1)==0){
				cout<<i<<endl;
				cc=1;
				break;
			}
		}
		if(cc==0){
			cout<<"such number is impossible!"<<endl;
		}
	}
	
}