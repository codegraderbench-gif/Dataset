#include<simplecpp>
main_program{
	unsigned int n;
	int countforward=0;
	int countbackward=0;
	char c;
	cin>>n;
	cin>>c;
    bool x = true;
	for(unsigned int count = 1;count<=n ; count+=1 , cin>>c){
	    if(c=='('){
	        countforward+=1;
	
	        if(countforward<=countbackward && x){
	cout<<"INVALID";x = false;
	}continue;
        }
	if(c==')'){
	countbackward+=1;
	if(x&&(countbackward>countforward || countbackward<countforward)){
	cout<<"INVALID";x = false;
	}continue;
	}
	}
	if(countforward==countbackward && x){
	cout<<"VALID";
	}
	cout<<" "<<countforward-countbackward;
}
