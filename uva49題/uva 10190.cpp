#include<iostream>
#include<algorithm>
#include<cmath>
#include<vector>
using namespace std;
int main(){
	int n,m,cc=0;
	vector<int> a;
	while(cin>>n>>m){
		a.clear();
		if(m==0||m==1||n<2){
			cout<<"Boring!"<<endl;
			continue;
		}
		a.emplace_back(n);
		cc=0;
		while(true){
			if(n==1){
				cc=2;
				break;
			}else if(n%m==0){
				a.emplace_back(n/m);
				n/=m;
			}else{
				cc=1;
				cout<<"Boring!"<<endl;
				break;
			}
		}
		if(cc==2){
			for(int i=0;i<(int)a.size();i++){
				if(i!=0){
					cout<<" ";
				}
				cout<<a[i];
			}
			cout<<endl;
		}
	}
	return 0;
}
