#include<bits/stdc++.h>
using namespace std;
int main(){
	int a,b,n;
	while(cin>>a>>b){
		n=0;
		if(a==0&&b==0){
			break;
		}
		for(int i=1;i<400;i++){
			if(i*i>=a&&i*i<=b){
				n+=1;
			}else if(i*i>b){
				break;
			}
		}
		cout<<n<<endl;
	}
}