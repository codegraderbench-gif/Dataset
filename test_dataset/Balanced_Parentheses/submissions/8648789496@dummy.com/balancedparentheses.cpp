#include<simplecpp>
main_program{
	cin>>noskipws;
	int n;
	int openCount=0,closedCount=0;
	cin>>n;
	int i=0;
	char c;
        
	while(i<n){
		cin>>c;
		if(c==' '){}
		else{
			if(c=='('){
				openCount++;
			}
			else if(c==')'){
				closedCount++;
			}
			i++;
		}

	}
	
	if(openCount==closedCount){
		cout<<"VALID 0";
	}
	else{
		cout<<"INVALID "<<openCount-closedCount;
	}
	
}
