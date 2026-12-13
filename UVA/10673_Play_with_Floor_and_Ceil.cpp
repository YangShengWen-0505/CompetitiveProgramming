#include <bits/stdc++.h>

using namespace std;

int main(){
	long long int T,x,k,left,right;
	cin>>T;
	for(int t=0;t<T;t++){
		cin>>x>>k;
		left=((double)x/k);
		if(x%k==0){
			right=left;
		} 
		else{
			right=left+1;
		}
		for(long long int i=0;i>=0;i++){
			if((x-(left*i))%right==0){
				cout<<i<<" "<<(x-(left*i))/right<<endl;
				break;
			}
		}
		
	}
	
	return 0;
} 
