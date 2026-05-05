#include <simplecpp>

main_program{
        int n;
        cin>>n;
        int count=0;
        char store='z';
        repeat(n){
                char c;
                cin>>c;
                if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
                        if(!(store=='a'||store=='e'||store=='i'||store=='o'||store=='u')){
                                count++;
                        }
                }
                store=c;
        }
        cout<<count;
}
