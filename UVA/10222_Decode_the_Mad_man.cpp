#include <iostream>
#include <string>

using namespace std;

int main(){
	
	string a,b,c,d,input;
	a="`1234567890-=";
	b="qwertyuiop[]\\";
	c="asdfghjkl;'";
	d="zxcvbnm,./";
	
	while(getline(cin,input)){
		for(int i=0;i<input.size();i++){
			if(input[i]==' '){
				cout<<" ";
				continue;
			}
			if('A'<=input[i]&&input[i]<='Z'){
				input[i]-=('A'-'a'); 
			}
			for(int j=0;j<a.size();j++){
				if(a[j]==input[i]){
					if(j-2>=0){
						cout<<a[j-2];
					}
					else{
						cout<<a[j];
					}
					break;
				}
			}
			for(int j=0;j<b.size();j++){
				if(b[j]==input[i]){
					if(j-2>=0){
						cout<<b[j-2];
					}
					else{
						cout<<b[j];
					}
					break;
				}
			}
			for(int j=0;j<c.size();j++){
				if(c[j]==input[i]){
					if(j-2>=0){
						cout<<c[j-2];
					}
					else{
						cout<<c[j];
					}
					break;
				}
			}
			for(int j=0;j<d.size();j++){
				if(d[j]==input[i]){
					if(j-2>=0){
						cout<<d[j-2];
					}
					else{
						cout<<d[j];
					}
					break;
				}
			}
		}
		cout<<endl;
	}

	return 0;
}
