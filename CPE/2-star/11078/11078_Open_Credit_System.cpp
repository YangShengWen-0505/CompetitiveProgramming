#include <bits/stdc++.h>

using namespace std;

int main(){
	int T,N,temp;
	cin>>T;
	for(int t=0;t<T;t++){
		cin>>N;
		int big=-999999999,big_num=-999999999;
		for(int n=0;n<N;n++){
			cin>>temp;
			if(n>0){
				if(big<big_num-temp){
					big=big_num-temp;
				}
			}
			else{
				big_num=temp; 
			}
			if(temp>big_num){
				big_num=temp; 
			}
			
		}
		cout<<big<<endl;
	}
} 
