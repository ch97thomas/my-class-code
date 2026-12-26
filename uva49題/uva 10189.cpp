#include<bits/stdc++.h>
using namespace std;
int main(){
	int a,b,n=1,l=0;
	char cc;
	while(cin>>a>>b){
		if(a==0&&b==0){
			break;
		}
		if(l!=0){
			cout<<endl;
		}else{
			l=1;
		}
		int c[a+2][b+2]={};
		for(int i=0;i<a;i++){
			for(int j=0;j<b;j++){
				cin>>cc;
				if(cc=='*'){
					c[i+1][j+1]=-9999;
					c[i][j+1]+=1;
					c[i][j]+=1;
					c[i][j+2]+=1;
					c[i+1][j]+=1;
					c[i+1][j+2]+=1;
					c[i+2][j+1]+=1;
					c[i+2][j+2]+=1;
					c[i+2][j]+=1;
				}
			}
		}
		cout<<"Field #"<<n<<":"<<endl;
		n+=1;
		for(int i=0;i<a;i++){
			for(int j=0;j<b;j++){
				if(c[i+1][j+1]<0){
					cout<<'*';
				}else{
					cout<<c[i+1][j+1];
				}
			}
			cout<<endl;
		}
		
	}
}
