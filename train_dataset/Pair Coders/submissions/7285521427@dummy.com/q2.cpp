#include<simplecpp>
main_program{
    int new_code2,debug2,opt2;
    int new_code1,debug1,opt1;
    cin>>new_code1>>debug1>>opt1;
    cin>>new_code2>>debug2>>opt2;
    if(new_code1!=new_code2){
        cout<<"not compatible";

    }else{
    int k= debug1+debug2;
    int l= opt1+opt2;
    if(k>0&&l>0){
        cout<<"compatible";
    }

    }
   
}