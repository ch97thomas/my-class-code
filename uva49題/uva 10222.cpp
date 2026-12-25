#include<bits/stdc++.h>
using namespace std;
int main(){
	vector<vector<char>> a = {
    {'1', '2', '3', '4', '5', '6', '7', '8', '9', '0', '-', '='},
    {'q', 'w', 'e', 'r', 't', 'y', 'u', 'i', 'o', 'p', '[', ']', '\\'},
    {'a', 's', 'd', 'f', 'g', 'h', 'j', 'k', 'l', ';', '\''},
    {'z', 'x', 'c', 'v', 'b', 'n', 'm', ',', '.', '/'}};
    string x;
    getline(cin,x);
    for(int i=0;i<(int)x.length();i++){
    	if(x[i]-'A'>=0&&x[i]-'A'<26){
    		x[i]=x[i]-'A'+'a';
    	}
    	for(int j=0;j<4;j++){
    		for(int z=2;z<(int)a[j].size();z++){
    			if(x[i]==a[j][z]){
    				x[i]=a[j][z-2];
    			}
    		}
    	}
    }
    cout<<x<<endl;
}