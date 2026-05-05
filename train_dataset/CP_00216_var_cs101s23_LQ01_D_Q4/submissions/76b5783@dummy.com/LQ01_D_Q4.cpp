#include <simplecpp>
main_program{
	int N,d;
	cin >> N  >> d;
	if((d>=1)&&(d<=7)){
		if(N%4 != 0){
			int k = d;
			while(k<=31){
			        k= k+6;
                                cout << k; 
			}
                     		       
       		       	cout << "\n";	
			int p = k-24;
			while(p<=28){
				
				p = p+7;
		                cout << p;	
			
			}
			cout << "\n";
			int a = p-24;
                        while(a<=31){
				cout <<  a;
			        a = a+7;
			}
			int b = a-24;
			while(b<=30){
				cout <<  b ;
			        b = b+7;
			}
			int c = b-24;
			while(c<=31){
				cout <<  c ;
				c = c+7;
			}
		        int d = c-24;
			while(d<=30){
				cout <<  d ;
				d = d+7;
			}
			int e = d-24;
			while(e<=31){
				cout <<  e;
				e = e+7;
			}
			int f = e-24;
			while(f<=31){
				cout << f ;
				f = f+7;
			}
			int g = f-24;
			while(g<=30){
				cout <<  g ;
				g = g+7;
			}
			int h = g-24;
			while(h<=31){
				cout <<  h ;
				h = h+7;
			}
			int i = h-24;
			while(i<=30){
				cout <<  i;
				i = i+7;
			}
			int j = i-24;
			while(j<=31){
				cout <<  j;
				j = j+7;
			}
               }
	       else if((N%100 == 0)%(N%400 != 0)){
		      int k = d;
                        while(k<=31){
                                k= k+6;
				cout << k ;
                        }
                     
                        cout << "\n";
                        int p = k-24;
                        while(p<=28){

                                p = p+7;
                        
				cout << p;
			}
                        
                        int a = p-24;
                        while(a<=31){
                                cout <<  a;
                                a = a+7;
                        }
                        int b = a-24;
                        while(b<=30){
                                cout <<  b ;
                                b = b+7;
                        }
                        int c = b-24;  
                        while(c<=31){
                                cout <<  c ;
                                c = c+7;
                        }
 
		       
			int d = c-24;
                        while(d<=30){
                                cout <<  d ;
                                d = d+7;
                        }
                        int e = d-24;
                        while(e<=31){
                                cout <<  e;
                                e = e+7;
                        }
                        int f = e-24;
                        while(f<=31){
                                cout << f ;
                                f = f+7;
                        }
                        int g = f-24;
                        while(g<=30){
                                cout <<  g ;
                                g = g+7;
                        }
                        int h = g-24;
                        while(h<=31){
                                cout <<  h ;
                                h = h+7;
                        }
                        int i = h-24;
                        while(i<=30){
                                cout <<  i;
                                i = i+7;
                        }
                        int j = i-24;
                        while(j<=31){
                                cout <<  j;
                                j = j+7;
                        }
	
	
	
	      }

              else if(((N%100 != 0) && (N%4 == 0)) or  ((N%100 == 0) && (N%400 != 0))){

	                int k = d;
                        while(k<=31){
                                k= k+6;
                                cout << k; 
			}
                       
                        cout << "\n";
                        int p = k-24;
                        while(p<=29){

                                p = p+7;
                                cout << p; 
			}
                        
                        int a = p-24;
                        while(a<=31){
                                cout <<  a;
                                a = a+7;
                        }
                        int b = a-24;
                        while(b<=30){
                                cout <<  b ;
                                b = b+7;
                        }
                        int c = b-24;
                        while(c<=31){
                                cout <<  c ;
                                c = c+7;
                        }


                        int d = c-24;
                        while(d<=30){
                                cout <<  d ;
                                d = d+7;
                        }
                        int e = d-24;
                        while(e<=31){
                                cout <<  e;
                                e = e+7;
                        }
                        int f = e-24;
                        while(f<=31){
                                cout << f ;
                                f = f+7;
                        }
	                int g = f-24;
                        while(g<=30){
                                cout <<  g ;
                                g = g+7;
                        }
                        int h = g-24;
                        while(h<=31){
                                cout <<  h ;
                                h = h+7;
                        }
                        int i = h-24;
                        while(i<=30){
                                cout <<  i;
                                i = i+7;
                        }
                        int j = i-24;
                        while(j<=31){
                                cout <<  j;
                                j = j+7;
                        }

	      }	
	
	
	}
	
	
	
	
	
	
	
	
	
}
