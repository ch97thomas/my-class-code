	#include<bits/stdc++.h>
	using namespace std;
	int main(){
		int n;
		cin>>n;
		string a,b;
		long long a1,b1,cc=0,x;
		for(int i=0;i<n;i++){
			cin>>a>>b;
			a1=0;
			cc=0;
			b1=0;
			x=(int)a.length();
			cout<<"Pair #"<<i+1<<":";
			for(int j=0;j<x;j++){
				a1+=(a[j]-'0')*pow(2,x-j-1);
			}
			x=(int)b.length();
			for(int j=0;j<x;j++){
				b1+=(b[j]-'0')*pow(2,x-j-1);
			}
			while(b1!=0){
				cc=a1%b1;
				a1=b1;
				b1=cc;
			}
			if(a1>1){
				cout<<" All you need is love!"<<endl;
			}else{
				cout<<" Love is not all you need!"<<endl;
			}
		}
		return 0;
	}
