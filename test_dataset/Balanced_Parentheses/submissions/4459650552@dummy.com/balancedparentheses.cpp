#include<simplecpp>
main_program{
	int n,count1,count2,ct1,ct2;
	count1=0;count2=0;ct1=0;ct2=0;
	cin>>n;
	char c;
	cin>>c;
	if(c==')'){
		cout<<"INVALID ";
		count2++;
		repeat(n-1){
                	char c1;
                	cin>>c1;
                	if(c1=='(') count1++;
                	else count2++;
	        }
        	cout<<(count1-count2);
	}
	else {
		bool valid=true;
		count1++;
		ct1++;
		repeat(n-1){
			char c1;
			cin>>c1;
			if(c1==')'&& ct1>0){
				count2++;
				ct2++;
				ct1--;
			}
			else if(c1==')' && ct1==0){
				cout<<"INVALID ";
				valid=false;
			}
			else {
				count1++;
				ct1++;
			}
		}
		if(valid && count1-count2==0) cout<<"VALID "<<"0";
		else if(!valid) cout<<(count1-count2);
		else cout<<"INVALID "<<(count1-count2);
	}
}

