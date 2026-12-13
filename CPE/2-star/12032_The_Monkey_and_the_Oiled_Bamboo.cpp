#include <iostream>
#include <vector>

using namespace std;

int main(){
	int t,n;
	cin>>t;
	for(int T=1;T<=t;T++){
		vector<int> data={0};
		cin>>n;
		for(int i=0;i<n;i++){
			int temp;
			cin>>temp;
			data.push_back(temp);
		}
		int l=0,r=100000000,mid,ans;
		while(l<=r){
			mid=(l+r)/2;
			int temp=mid;
			bool check=true;
			for(int i=0;i<data.size()-1;i++){
				if((data[i+1]-data[i])>temp){
					check=false;
					break;
				}
				if((data[i+1]-data[i])==temp){
					temp-=1;
				}
			}
			if(check==true){
				ans=mid;
				r=mid-1;
			}
			else{
				l=mid+1;
			}
		}
		cout<<"Case "<<T<<": "<<ans<<endl; 
	}
}
