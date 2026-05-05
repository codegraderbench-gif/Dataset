#include <simplecpp>
main_program{
        int n;
        cin>>n;
        char a;
        char t;
        int count=0;
        for(int i=0;i<n;i++){
        cin>>a;
        if (a=='a' or a=='e' or a=='i' or a=='o' or a=='u'){
        if (t=='a' or t=='e' or t=='i' or t=='o' or t=='u'){continue;}
        else count++;
        }
        t=a;
        }
        cout<<count;
}
