#include<simplecpp>

main_program{
  float start,end;
  cin>>start>>end;

  bool exist=false;

 for(int a=start; a<=end; a++){
    for(int b=(a+1);b<=end;b++){
        
	    float x=sqrt(a*a+b*b);
       for(int c=(a+2);c<=end;c++){

	       if(c==x){
		        bool cond=true;
		     for(int k=2;k<=a;k++){
		          if(a%k==0 && b%k==0 && c%k==0){ cond=false;
		                                          break; 
			                                }
	              }
                     
                    if(cond){ cout<<a<<" "<<b<<" "<<c<<endl;
                              exist=true;
		    }
	       }
       }
    }
 }    

if(!exist) cout<<"0"<<endl;

}




