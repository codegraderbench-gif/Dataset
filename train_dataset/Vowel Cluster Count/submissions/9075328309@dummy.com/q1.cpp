#include<simplecpp>
main_program{
        int n;
        cin>>n;
        char p;
        char prevp='z';
        int i=0;
        repeat(n){
                cin>>p;
                if((prevp=='a'||prevp=='e'||prevp=='i'||prevp=='o'||prevp=='u')&&(p=='a'||p=='i'||p=='o'||p=='e'||p=='u') )continue;
                else if(p=='a' ||p=='e'||p=='i'||p=='o'||p=='u') i++;
                prevp=p;
                }
                cout<<i<<endl;
                }
