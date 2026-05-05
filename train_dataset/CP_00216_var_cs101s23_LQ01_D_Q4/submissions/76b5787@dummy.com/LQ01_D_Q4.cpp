#include<simplecpp>
main_program {
	int e,q,N,d,r,x,a,b,c,i,t,p,leapyr;
	cin>>N>>d;
	leapyr=0;
	if(N%100==0) {
		if(N%400==0) { 
			leapyr=N;
			}
		else {
			leapyr=0;
			}
		      }
	else if(N%4==0) {
		leapyr=N;
			}
	else{
	leapyr=0;
	    }
        
         p=7-d+1;
	 a=((31-p)%7)+1;
	 cout<<"Month 1: ";
         repeat(a){
		 cout<<p<<" ";
		 p=p+7; 
	 }
	 cout<<endl<<"Month 2: ";
	 q=7+p-31;
	  b=((29-q)%7)+1;
	  c=((28-q)%7)+1;
	 if(leapyr==N) { 
		 repeat(b) {
			 cout<<q<<" ";
			 q=q+7;}
		x=q;
		e=7+x-29;
                int o= ((31-e)%7)+1;
                cout<<endl<<"Month 3: ";
                repeat(o) {
                        cout<<e<<" ";
                        e=e+7;} 
		int f=7+e-31;
		int g=((30-e)%7)+1;
		cout<<endl<<"Month 4: ";

                 repeat(g) {
                         cout<<f<<" ";
                        f=f+7;}
	 }

         q=7+p-31;
	 else if (leapyr==0) {
		 repeat (c) { 
			 cout<<q<<" ";
			 q=q+7;}
		int y=q;
		e=7+x-28;
                int o= ((31-e)%7)+1;
                cout<<endl<<"Month 3: ";
                repeat(e) {
                        cout<<e<<" ";
                        e=e+7;
		}
		e=7+x-29;
                int o= ((31-e)%7)+1;
                cout<<endl<<"Month 3: ";
                repeat(e) {
                        cout<<e<<" ";
                        e=e+7;0
		}
		cout<<endl<<"Month 4: ";

		 int f=7+e-31;
		 int g=((30-e)%7)+1;
		 repeat(g) {
			 cout<<f<<" ";
                        f=f+7;

	 }


	       	
		

		
	 }
	 }	 
