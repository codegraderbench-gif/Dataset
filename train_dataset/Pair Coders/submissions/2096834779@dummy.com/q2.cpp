#include<simplecpp>
main_program{
    bool skill1A,skill2A,skill3A;
    cin>>skill1A>>skill2A>>skill3A;
    bool skill1B,skill2B,skill3B;
    cin>>skill1B>>skill2B>>skill3B;
    bool flag1,flag2,flag3;
if(skill1A==1 && skill1B==1) flag1=1;
else flag1=0;
if(skill2A==1 || skill2B==1) flag2=1;
else flag3=0;
if(skill3A==1 || skill3B==1) flag3=1;
else flag3=0;
if(flag1==1 && flag2==1 && flag3==1){
    cout<<"compatible";
}
else cout<<"not compatible";

}