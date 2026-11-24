#include <bits/stdc++.h>

using namespace std;

int main(){
	
	int n,n1,n2;
	map<int,bool> prime;
	
	prime[0]=true;
	prime[1]=true;
	for(int i=2;i<sqrt(1000000);i++){
		if(!prime[i]){
			prime[i]=false;
			for(int j=i+i;j<1000000;j+=i){
				prime[j]=true;
			}
		}
	}
	
	while(cin>>n){
		n1=n;
		n2=0;
		if(!prime[n1]){
			while(n1>0){
				n2=n2*10+n1%10;
				n1/=10;
			}
			if(!prime[n2] && n!=n2){
				cout<<n<<" is emirp."<<endl;
			}
			else{
				cout<<n<<" is prime."<<endl;
			}
		}
		else{
			cout<<n<<" is not prime."<<endl;
		}
	}
	
	return 0;
}
