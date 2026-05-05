#include<iostream>
using namespace std ;

int main(){
	int start , end , count = 0 ;
	cin >> start >> end ;
	
	
		for(int i = start ; i <= end; i++)
		{
			for(int j = i+1 ; j <= end ; j++)
			{
				for(int k = j+1 ; (k <= end) ; k++)
				{
				       	 int ksq = k*k;
					 int jsq = j*j;
					 int isq = i*i ;
					 bool factor = 1;  
					 for(int a = 2 ; a <=100 ; a++)
					 {
						  
						 if(((k%a)==0)  &&((j%a)==0) &&((i%a)==0)){factor = 0 ;break;}
						 
						
					 } 
					
					if( ksq == (jsq + isq))
					{
						if(factor){
						cout << i <<" " << j <<" "<< k << endl ;
						count++ ;
						}		
					}
				}
			}
		}

		if(count == 0){cout << "0";}
	

}

