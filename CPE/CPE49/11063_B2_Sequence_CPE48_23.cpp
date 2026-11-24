#include <iostream>
#include <vector>

using namespace std;

int main(){

	long long int N,n,count=0;
	bool check=false;
	while(cin>>N){
		count+=1;
		vector<long long int> a,b;
		check=false;
		for(int i=0;i<N;i++){
			cin>>n;
			if(n<1){
				check=true;
			}
			if(i!=0){
				if(n<=a[a.size()-1]){
					check=true;
				}
			}
			a.push_back(n);
		}
		if(check){
			cout<<"Case #"<<count<<": It is not a B2-Sequence."<<endl<<endl;
			continue;
		}
		for(int i=0;i<a.size();i++){
			for(int j=i;j<a.size();j++){
				check=false;
				for(int z=0;z<b.size();z++){
					if(a[i]+a[j]==b[z]){
						check=true;
						break;
					}
				}
				if(check==true){
					break;
				}
				else{
					b.push_back(a[i]+a[j]);
				}
			}
			if(check==true){
					break;
			}
		}
		if(check==true){
			cout<<"Case #"<<count<<": It is not a B2-Sequence."<<endl<<endl;
		}
		else{
			cout<<"Case #"<<count<<": It is a B2-Sequence."<<endl<<endl;
		}
	}

	return 0;
}
