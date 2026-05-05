#include <simplecpp>
int fight(char c1,char c2){
    if (c1==c2) return 0;
    else if (c1=='r' && c2=='p') return 2;
    else if (c1=='p' && c2=='s') return 2;
    else if (c1=='s' && c2=='r') return 2;
    else return 1;
}
main_program{
    char c1,c2;
    cin>>c1>>c2;
    if (fight(c1,c2)==0) cout<<'T';
    else if(fight(c1,c2)==1) cout<<1;
    else if(fight(c1,c2)==2) cout<<2;
    cout<<endl;
}