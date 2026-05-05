#include<simplecpp>
main_program{
    unsigned int n;
    cin>>n;
    int a = '(' , b = ')' ,p=0,q=0;
    repeat(n){
        char c;
        cin>>c;
         if(a=='c'){p=p+1;}
         if (b=='c'){q=q+1;}

    }
    if ( p==q ){
        cout<<"valid 0"<<endl;
    }
    else {int x;x=p-q;
        cout<<"invalid "<<x<<endl;
    }

}