#include<bits/stdc++.h>
using namespace std;
int main(){
	long long a,k,n=1;
	long long x[4]={100,10,100,100};
	string z[4]={"shata","hajar","lakh","kuti"};
	deque<int> c;
	while(cin>>a){
		printf("%4d.",n);
		k=0;
		c.clear();
		do{
			c.emplace_front(a%x[k]);
			a/=x[k];
			k=(k+1)%4;
		}while(a!=0);

		int s=c.size();
		if(s==1&&c[0]==0){
			cout<<" 0";
		}   
		for(int i=0;i<s;i++){
			if(c[i]!=0){
				cout<<" "<<c[i];
			}
			if(i<s-1){                   
				k=(s-2-i)%4;
				if(c[i]!=0||k==3){
					cout<<" "<<z[k];
				}  
			}
		}
		cout<<endl;
		n+=1;
	}
}
