#include<simplecpp>
main_program{
        int n,count;
        char prevLet;
        char nextLet;
        cin>>n;
        cin>>prevLet;
        cin>>nextLet;
        {if (prevLet=='a'||'e'||'i'||'o'||'u')
                count=1;
        else count=0;
        repeat(n-2){
                if(prevLet!='a'||'e'||'i'||'o'||'u')
                {if(nextLet=='a'||'e'||'i'||'o'||'u')
                        count=count+1;};
                prevLet=nextLet;
                cin>>nextLet;

        }}
        cout<<count;
}
