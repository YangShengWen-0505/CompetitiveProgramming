#include <bits/stdc++.h>

using namespace std;

vector<string> dt;

string change(string temp){
	long long int left=0,right=temp.size()-1;
	while(left<=right){
		char temp_a=temp[left];
		temp[left]=temp[right];
		temp[right]=temp_a;
		left++;
		right--;
	}
	return temp;
}

string find(int input){
	if(dt.size()<input){
		while(dt.size()<input){
			string temp,a,b;
			int C=0;
			a=dt[dt.size()-1];
			b=dt[dt.size()-2];
			for(int i=a.size()-1;i>=0;i--){
				if(i>=static_cast<int>(a.size()-b.size())){
					temp.push_back((((a[i]-'0')+(b[i-(a.size()-b.size())]-'0')+C)%10)+'0');
					if(((a[i]-'0')+(b[i-(a.size()-b.size())]-'0')+C)>=10){
						C=((a[i]-'0')+(b[i-(a.size()-b.size())]-'0')+C)/10;
					}
					else{
						C=0;
					}
				}
				else{
					temp.push_back((((a[i]-'0')+C)%10)+'0');
					if(((a[i]-'0')+C)>=10){
						C=((a[i]-'0')+C)/10;
					}
					else{
						C=0;
					}
				}
			}
			if(C>0){
				temp.push_back(C+'0');
			}
			else{
				C=0;
			}
			temp=change(temp);
			dt.push_back(temp);
		}
		return dt[input-1];
	}
	else{
		return dt[input-1];
	}
}
	
int main(){
	long long int input;
	dt.push_back("1");
	dt.push_back("1");
	while(cin>>input){
		cout<<find(input)<<endl;
	}
    return 0;
}
