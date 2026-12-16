#include <bits/stdc++.h>

using namespace std;

void fd(int key[],bool check[],int cnt[]){
	for(int i=0;i<10;i++){
		if(key[i]){
			if(!check[i]){
				cnt[i]+=1;
				check[i]=true;
			}
		}
		else{
			check[i]=false;
		}
	}
}

int main(){
	
	int key[14][10]={
		{0,1,1,1,0,0,1,1,1,1},
		{0,1,1,1,0,0,1,1,1,0},
		{0,1,1,1,0,0,1,1,0,0},
		{0,1,1,1,0,0,1,0,0,0},
		{0,1,1,1,0,0,0,0,0,0},
		{0,1,1,0,0,0,0,0,0,0},
		{0,1,0,0,0,0,0,0,0,0},
		{0,0,1,0,0,0,0,0,0,0},
		{1,1,1,1,0,0,1,1,1,0},
		{1,1,1,1,0,0,1,1,0,0},
		{1,1,1,1,0,0,1,0,0,0},
		{1,1,1,1,0,0,0,0,0,0},
		{1,1,1,0,0,0,0,0,0,0},
		{1,1,0,0,0,0,0,0,0,0}
	};
	int t;
	cin>>t;
	cin.ignore();
	while(t>0){
		int cnt[10]={0};
	    bool check[10]={false};
		string input;
		getline(cin,input);
		for(int i=0;i<input.size();i++){
			char now;
			now=input[i];
			switch(now){
				case 'c':
					fd(key[0],check,cnt);
					break;
				case 'd':
					fd(key[1],check,cnt);
					break;
				case 'e':
					fd(key[2],check,cnt);
					break;
				case 'f':
					fd(key[3],check,cnt);
					break;
				case 'g':
					fd(key[4],check,cnt);
					break;
				case 'a':
					fd(key[5],check,cnt);
					break;
				case 'b':
					fd(key[6],check,cnt);
					break;
				case 'C':
					fd(key[7],check,cnt);
					break;
				case 'D':
					fd(key[8],check,cnt);
					break;
				case 'E':
					fd(key[9],check,cnt);
					break;
				case 'F':
					fd(key[10],check,cnt);
					break;
				case 'G':
					fd(key[11],check,cnt);
					break;
				case 'A':
					fd(key[12],check,cnt);
					break;
				case 'B':
					fd(key[13],check,cnt);
					break;
			}
		}
		for(int i=0;i<10;i++){
			if(i!=0)
			cout<<" ";
			cout<<cnt[i];
		}
		cout<<endl;
		t--;
	}

	return 0;
}
