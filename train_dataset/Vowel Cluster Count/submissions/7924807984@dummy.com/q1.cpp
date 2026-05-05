#include<simplecpp>
main_program{
        int n;
        int y=1;
        char prevx,nextx;
        int i=0;
        cin>>nextx;
        while(y<=n){prevx=nextx;
                cin>>nextx;
                if((nextx=='a'||nextx=='e'||nextx=='i'||nextx=='o'||nextx=='u') && (prevx=='a'||prevx=='e'||prevx=='i'||prevx=='o'||prevx=='u'))
                        i=1;
                else
                        i=i+1;
                y=y+1;
        }
