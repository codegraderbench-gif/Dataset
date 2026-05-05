#include<simplecpp>
#include<cmath>
main_program{  int n; 
    cin>>n; cin>>noskipws;  char c ; 
   
  int i =1 ;int count1=0,count2=0;while(i<=n){ 
        cin>>c; 
        if (c==')'){ count2+=1;}
        else if (c=='('){ count1+=1;} 
        else cout<<""; i++;
    }   
  if (count1!=count2){cout<<"INVALID"<<" "<<abs(count1-count2-1);}  
   else if (count1!=count2){cout<<"INVALID"<<" 0";}




}
