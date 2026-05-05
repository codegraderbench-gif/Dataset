#include<simplecpp>
main_program{
      int a,b,c,d,e,f;
    cin>>a,b,c,d,e,f;
    bool choice1,choice2,choice3;
    choice1=(a && d);
    choice2=(b || e);
    choice3=(c || f);
    if(choice1 && choice2 && choice3==true){
        cout<<"compatible";
    }else{ cout<<"not compatible";
    }
    }
   