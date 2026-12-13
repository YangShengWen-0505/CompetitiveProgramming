#include <bits/stdc++.h>

using namespace std;

int main(){
	int input;
	while(cin>>input){
		bool check=false;
		int temp=1;
		int cns=0;
		while(!check){
			cns++;
			if(temp%input==0){
				check=true;
			}
			else{
				temp%=input;
				temp=(temp*10+1)%input;
			}
		}
		cout<<cns<<endl;
	}
	return 0;
} 
