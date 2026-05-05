#include<simplecpp>

main_program{
        char a,b='0';
        int n;
        int count=0;
        cin>>n;
        while(n>0){
                cin>>a;
                if((a=='a')||(a=='e')||(a=='i')||(a=='o')||(a=='u')){
                        count++;
                        if((b=='a')||(b=='e')||(b=='i')||(b=='o')||(b=='u')){
                                count--;
                        }
                }
                        b=a;
                        n--;
        }
        cout<<count<<endl;
}