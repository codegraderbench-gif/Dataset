#include<simplecpp>

int main() {
    int n,sum=0,f1,l1,k=1,i=1,a,x,y;
    cin>>n;
    a=n;
    
    while(a>1) {
    	k++;
        a=a/10;    }
 
    if(k%2==0) { 
    while(i<(k)/2) {
    	x=pow(10,i);
        f1=n%x;
        y=pow(10,k-1);
        l1=n/y; i++;

        if(f1==l1) {
        	sum=sum+1; }
        else {sum=sum;}	

        n=n%y;
        n=n/10;          
                    }   }



    else { 
    while(i<(k-1)/2) {
    	x=pow(10,i);
        f1=n%x;
        y=pow(10,k-1);
        l1=n/y; i++;

        if(f1==l1) {
        	sum=sum+1; }
        else {sum=sum;}	

        n=n%y;
        n=n/10;          
                    }   }

    if(k%2==0) { 
         if (sum==k/2) {cout<<"1";}
         else {cout<<"0";}       }
    else {
         if (sum==(k-1)/2) {cout<<"1";}
         else {cout<<"0";}

     }  
}
