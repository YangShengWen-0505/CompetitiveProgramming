#include <bits/stdc++.h>

using namespace std;

int main(){
	int T;
	cin>>T;
	for(int t=0;t<T;t++){
	  	cout<<"Case #"<<t+1<<": ";
	  	int d1,m1,y1,d2,m2,y2;
	    scanf("%d/%d/%d",&d1,&m1,&y1);
	    scanf("%d/%d/%d",&d2,&m2,&y2);
	    if((y2>y1)||((y2==y1)&&(m2>m1))||((y2==y1)&&(m2==m1)&&d2>d1)){
	      	cout<<"Invalid birth date"<<endl;
	    }
	    else{
	      	int age;
	      	age=y1-y2;
	      	if(age==0){
		  		cout<<0<<endl;
	      	}
	      	else{
		        if((m2>m1)||((m2==m1)&&(d2>d1))){
		  			age--;
		        }
		        if(age>130){
		      		cout<<"Check birth date"<<endl;
		        }
		        else{
		  			cout<<age<<endl;
	  		  	}
	       	}
	  	}
   	}
	return 0;
}
