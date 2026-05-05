#include<simplecpp>
main_program{
        int n;
        float x;
        int cont;
        cont=1;
        float temp;
        temp=0;
        cin>> n;
        cout<<endl;
        cin>>x;
        repeat(n-1){
                if(x<temp)
                {
                cont=cont+1;}
                temp=x;
                cin>>x;}
        if(x<temp)
        {cont=cont+1;}
        cout<< cont;}


                
