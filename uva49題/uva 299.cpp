#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,line_long=0,step=0;
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>line_long;
		step=0;
		int line[line_long];
		for(int j=0;j<line_long;j++){
			cin>>line[j];
		}
		for(int j=line_long-1;j>0;j--){
			for(int z=0;z<j;z++){
				if(line[z]>line[z+1]){
					swap(line[z],line[z+1]);
					step+=1;
				}
			}
		}
		cout<<"Optimal train swapping takes "<<step<<" swaps."<<endl;
	}
	return 0;
}