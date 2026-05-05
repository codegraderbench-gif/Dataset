#include<simplecpp>
bool newCode(int A, int B){
  return  (A==1 && B==1);
}
bool deBug(int A, int B){
return (A==1 || B==1);
}
bool optimize(int A,int B){
return (A==1 || B==1);
}

   
main_program{
      int skill_A;
      int skill_B;
      int nc;
      int db;
      int op;
      
    for(int i=1;i<=3;i++){
         cin>>skill_A;
         cin>>skill_B;
      if(i==1) nc=newCode(skill_A,skill_B);
      
      if(i==2) db=deBug(skill_A,skill_B);
      if(i==3) op=optimize(skill_A,skill_B);
      cout<<endl;
    }
    
    if(nc && db && op) cout<<"compatible";
    else cout<<"not compatible";
}