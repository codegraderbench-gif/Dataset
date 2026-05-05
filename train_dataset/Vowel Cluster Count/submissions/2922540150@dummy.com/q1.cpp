#include<simplecpp>
main_program{int n,i=0;
	    char curr,prev;
	    int lent=0;
	    cin>>n;
	    cin>>prev;
	    cin>>curr;
	    while(i<(n-2)){ if(curr!='a'||curr!='e'||curr!='i'||curr!='o'||curr!='u'){
if(prev=='a'||prev=='e'||prev=='i'||prev=='o'||prev=='u') {lent=lent+1;}
	    }
	    

	    prev=curr;
	    cin>>curr;
	      i=i+1;}
	     if(curr=='a'||curr=='e'||curr=='i'||curr=='o'||curr=='u')lent=lent+1;
	    cout<<lent<<endl;}
     
