#include<simplecpp>
main_program{
        float eoCheck,n;
        cin>>n;
        eoCheck=int(n)%2;
        if(n==0){cout<<"00";}
        else if(n<0){
                if(eoCheck==0){cout<<n/2;}
                else{cout<<n*n;}
        }
        else if(n>0){
		if(eoCheck==0){cout<<n/3;}
                else{cout<<n*n*n;}
        }
}

