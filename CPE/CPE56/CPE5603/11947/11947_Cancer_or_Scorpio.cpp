#include <bits/stdc++.h>

using namespace std;

map <int,int> month{
 	{1,31},
 	{2,28},
 	{3,31},
 	{4,30},
 	{5,31},
 	{6,30},
 	{7,31},
 	{8,31},
  	{9,30},
  	{10,31},
  	{11,30},
  	{12,31},
	{13,29}
};

int main(){
  int T;
  cin>>T;
  for(int t=0;t<T;t++){
	    string date;
	    cin>>date;
	    int y=0,m=0,d=0;
	    for(int i=0;i<2;i++){
	    	m*=10;
	  		m+=(date[i]-'0');
	    }
	    for(int i=0;i<2;i++){
	        d*=10;
	  		d+=(date[2+i]-'0');
	    }
	    for(int i=0;i<4;i++){
	      	y*=10;
	  		y+=(date[4+i]-'0');
	    }
	    for(int i=1;i<=280;i++){
	    	int leap=0;
	      	if((y%4==0 && y%100!=0)|| y%400==0){
	    		leap=11;
	      	}
	      	else{
	    		leap=0;
	      	}
	      	d++;
	      	if(m==2){
	        	if(d>month[leap+m]){
	          		m++;
	  			  	d=1;
	        	}  
		    }
		    else if(d>month[m]){
		        m++;
		  		d=1;
		    }
		    if(m>12){
		        y++;
		        m=1;
		    	d=1;
		    }
		}
	    cout<<t+1<<" ";
	    if(m<10){
	  		cout<<"0"<<m<<"/";
	    }
	    else{
	    	cout<<m<<"/";
	    }
	    if(d<10){
	  		cout<<"0"<<d<<"/";
	    }
	    else{
	    	cout<<d<<"/";
	    }
	    cout<<y<<" ";
	    if(m==1){
	      	if(d<=20){
	    		cout<<"capricorn"<<endl;
	    	}
	      	else{
	    		cout<<"aquarius"<<endl;
	    	}
	    }
	    else if(m==2){
	      	if(d<=19){
	    		cout<<"aquarius"<<endl;
	    	}
	      	else{
	    		cout<<"pisces"<<endl;
	    	}
	    }
	    else if(m<=3){
	      	if(d<=20){
	    		cout<<"pisces"<<endl;
	    	}
	      	else{
	    		cout<<"aries"<<endl;
	    	}
	    }
	    else if(m==4){
	      	if(d<=20){
	    		cout<<"aries"<<endl;
	      	}
	      	else{
	    		cout<<"taurus"<<endl;
	    	}
	    }
	    else if(m==5){
	      	if(d<=21){
	    		cout<<"taurus"<<endl;
	      	}
	      	else{
	    		cout<<"gemini"<<endl;
	    	}
	    }
	    else if(m==6){
	      	if(d<=21){
	    		cout<<"gemini"<<endl;
	      	}
	      	else{
	    		cout<<"cancer"<<endl;
	    	}
	    }
	    else if(m==7){
	      	if(d<=22){
	    		cout<<"cancer"<<endl;
	      	}
	      	else{
	    		cout<<"leo"<<endl;
	    	}
	    }
	    else if(m==8){
	      	if(d<=21){
	    		cout<<"leo"<<endl;
	      	}
	      	else{
	    		cout<<"virgo"<<endl;
	    	}
	    }
	    else if(m==9){
	      	if(d<=23){
	    		cout<<"virgo"<<endl;
	      	}
	      	else{
	    		cout<<"libra"<<endl;
	    	}
	    }
	    else if(m==10){
	      	if(d<=23){
	    		cout<<"libra"<<endl;
	      	}
	      	else{
	    		cout<<"scorpio"<<endl;
	    	}
	    }
	    else if(m==11){
	      	if(d<=22){
	    		cout<<"scorpio"<<endl;
	      	}
	      	else{
	    		cout<<"sagittarius"<<endl;
	    	}
	    }
	    else if(m==12){
	      	if(d<=22){
	    		cout<<"sagittarius"<<endl;
	      	}
	      	else{
	    		cout<<"capricorn"<<endl;
	    	}
	    }
    }
	return 0;
}
