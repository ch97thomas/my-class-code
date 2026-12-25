#include<bits/stdc++.h>
using namespace std;
int main(){
	long long a,cc=0;
	while(cin>>a){
		if(a==0){
			break;
		}
		deque<char> b;
		cc=0;
		while(a!=0){
			if(a%2==1){
				cc+=1;
				b.emplace_front('1');
			}else{
				b.emplace_front('0');
			}
			a/=2;
		}
		cout<<"The parity of ";
		for(int i=0;i<(int)b.size();i++){
			cout<<b[i];
		}
		cout<<" is "<<cc<<" (mod 2)."<<endl;
	}
}