#include<simplecpp>
main_program{
        double c,c1;
        int a,b=1;
        int br=1;
        cin>>a;
        cin>>c1;
        while(a>b){
                cin>>c;
                if(c<c1){
                br+=1;
                }
                c1=c;
                b=b+1;
                }
        cout<<br;
}
