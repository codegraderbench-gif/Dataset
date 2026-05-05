#include<simplecpp>
main_program{
           int M;cin>>M;int input; int n=0;
           
           for(int i=0;i<M;i++){ cin>>input;  int x=0,y=1,z;      
                  while(true){ 
                                  if(input==x){ n++;break;}
                                  
                                  z=x+y;x=y;y=z;
                                                 }    cout<<n<<endl;                    }
                                                 
                              if(n==M) cout<<"true"; 
                              else cout<<"false";                  
}