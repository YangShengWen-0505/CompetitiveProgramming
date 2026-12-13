#include <bits/stdc++.h>

using namespace std;

int main(){
  
  	string input;
  	bool ch=false;
  
  	while(getline(cin,input)){
	    for(int i=0;i<input.size();i++){
		    if(input[i]=='"'){
			 	if(!ch){
		    	cout<<"``";
		        ch=true;
		      	}
		        else{
			    	cout<<"''";
			    	ch=false;
			    }
		    }
		    else
		    	cout<<input[i];
	    }
	    cout<<endl;
  	}
    return 0;
}
