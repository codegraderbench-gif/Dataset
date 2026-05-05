#include<simplecpp>
main_program{
	int start,end,sq,r,m,n,rem1=1,rem2=2,rem3=3,a=0,b=0,c=0;
	bool y=true;
	float rt;
	cin >>  start >> end;
	for(int i=start;i<=end;i=i+1){
		for(int j=i;j<=end;j=j+1){
			sq=(i*i)+(j*j);
			rt=sqrt(sq);
			r=rt;
			if(((rt-r)==0) && rt<=end){
				m=rt;
				n=j;	
				while(rem1!=0){
					rem1=m%n;
					if(rem1!=0){
						m=n;
						n=rem1;}
					else{
						if(n==1){
						
						a=1;}
						else{
							y=false;}}}

			
				
				
				if(!y){break;}
				m=rt;
				n=i;
				y=true;
				while(rem2!=0){
                                        rem2=m%n;
                                        if(rem2!=0){
                                                m=n;
                                                n=rem2;}
                                        else{
                                                if(n==1){
                                                
						b=1;}
                                                else{
                                                        y=false;}}}


                             
     
               
				m=j;
				n=i;
				y=true;
                                while(rem3!=0){
                                        rem3=m%n;
                                        if(rem3!=0){
                                                m=n;
                                                n=rem3;}
                                        else{
                                                if(n==1){
                                                
						c=1;}
                                                else{
                                                        y=false;}}}


                                if(!y){break;}
				if(a==1 && b==1 && c==1){
				
				cout<< i  << " " << j <<  " " << rt << endl;}
		}
	}}
}	
