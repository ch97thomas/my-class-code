#include<bits/stdc++.h>
using namespace std;
int main(){
	long long a,b;
	int cc=0,n=0;
	while(cin>>a>>b){
		n=0;
		cc=0;
		if(a==0&&b==0)break;
		if(b>a){
			swap(a,b);
		}
		int line=(int)to_string(b).length();
		for(int i=0;i<line;i++){
			if((a%10)+(b%10)+cc>9){
				n+=1;
				cc=1;
			}else{
				cc=0;
			}
			a/=10;
			b/=10;
		}
		while(a%10+cc>9){
			n+=1;
			cc=1;
			a/=10;
		}
		if(n==0){
			cout<<"No carry operation."<<endl;
		}else if(n==1){
			cout<<n<<" carry operation."<<endl;
		}else{
			cout<<n<<" carry operations."<<endl;
		}
	}
}