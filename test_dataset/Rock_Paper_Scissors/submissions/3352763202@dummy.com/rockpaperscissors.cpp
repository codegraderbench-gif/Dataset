#import<simplecpp>
main_program
{
    char c1;
    char c2;
    cin>>c1;
    cin>>c2;
    if(c1==c2)
    cout<<"T";
    else if((c1=='r'&&c2=='s')||(c1=='s'&&c2=='p')||(c1=='p'&&c2=='r'))
    cout<<"1";
    else
    cout<<"2";
}