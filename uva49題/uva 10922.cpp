#include<bits/stdc++.h>
using namespace std;
int f(int *x,int *n){
	int c=0,z=(int)to_string(*x).length();
	if((int)to_string(*x).length()==1){
		n+=1;
		return 0;
	}else{
		for(int i=0;i<z;i++){
			c+=(*x%10);
			*x/=10;
		}
		*n+=1;
		*x=c;
		f(x,n);
		return 0;
	}
}
int main(){
	string a;
	int n=0,x=0;
	while(getline(cin,a)&&a!="0"){
		n=0;
		x=0;
		for(int i=0;i<(int)a.length();i++){
			x+=a[i]-'0';
		}
		if(x%9==0){
			n+=1;
			f(&x,&n);
			cout<<a<<" is a multiple of 9 and has 9-degree "<<n<<'.'<<endl;
		}else{
			cout<<a<<" is not a multiple of 9."<<endl;
		}
	}
}