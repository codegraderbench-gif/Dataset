#include<simplecpp>
main_program{
        int n;
        char ch,ck;
        char a='a',e='e',i='i',o='o',u='u';
        cin >> n;
        int k=0;
        cin>>ck;
        if(ck==a||ck==e||ck==i||ck==o||ck==u){
                k++;
        }
        for(int i=1;i<=n-1;i++){
                cin>>ch;
                if((ck!=a||ck!=e||ck!=i||ck!=o||ck!=u) &&( ch==a||ch==e||ch==i||ch==o||ch==u)){
                        k++;
                }
                if((ck==a||ck==e||ck==i||ck==o||ck==u) &&( ch==a||ch==e||ch==i||ch==o||ch==u))
                        k=k;
                ck=ch;
        }
        cout<<k;



}
