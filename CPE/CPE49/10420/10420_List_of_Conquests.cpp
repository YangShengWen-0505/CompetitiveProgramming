#include <bits/stdc++.h>

using namespace std;

int main(){

	int n;
	vector<pair<string,int>> city;
	string country,name;
	
	cin>>n;
	while(n>0){
		cin>>country;
		cin.ignore();
		getline(cin,name);
			bool check=false;
			for(int i=0;i<city.size();i++){
				if(city[i].first==country){
					city[i].second++;
					check=true;
					break;
				}
			}
		    if(!check){
				city.push_back({country,1});
			}
		n--;
	}
	sort(city.begin(),city.end(),[](pair<string,int> a,pair<string,int> b){
		if(a.first==b.first){
			return a.second>b.second;
		}
		else{
			return a.first<b.first;
		}
	});
	for(int i=0;i<city.size();i++){
		cout<<city[i].first<<" "<<city[i].second<<endl;
	}

	return 0;
}
