#include<simplecpp>
main_program{
    int n;
    cin>>n;
    int p=1;
    char k1;
    int m=0;
    while(p<=n){char k;
    cin>>k;
    
    if(p==1){if (((k=='a'||k=='e'||k=='i'||k=='o'||k=='u')))m++;}
    else if (p!=1) if(((k=='a'||k=='e'||k=='i'||k=='o'||k=='u')&&(k1!='a'&&k1!='e'&&k1!='i'&&k1!='o'&&k1!='u')))   m++; 

    p++;
    k1=k;}
    cout<<m;
}