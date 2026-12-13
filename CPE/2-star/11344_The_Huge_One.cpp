#include <bits/stdc++.h>

using namespace std;

int main(){
	int T1;
	cin>>T1;
	for(int t1=0;t1<T1;t1++){
		cin.ignore();
		string input;
		getline(cin,input);
		int T2;
		cin>>T2;
		int data[12]={0};
		for(int t2=0;t2<T2;t2++){
			cin>>data[t2];
		}
		bool check=true;
		for(int t2=0;t2<T2;t2++){
			int temp=0;
			for(int i=0;i<input.size();i++){
				temp=((temp%data[t2])*10+(input[i]-'0'))%data[t2];
			}
			if(temp!=0){
				check=false;
			} 
			if(!check){
				break;
			}
		}
		if(check){
			cout<<input<<" - Wonderful."<<endl;
		}
		else{
			cout<<input<<" - Simple."<<endl;
		}
	}
	return 0;
}
