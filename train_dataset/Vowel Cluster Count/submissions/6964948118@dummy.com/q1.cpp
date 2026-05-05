#include<simplecpp>
main_program{
        int n;
        int count=0;
        cin>>n;
        char a;
        cin>> a;
        if((a=='a'||a=='e'||a=='i'||a=='o'||a=='u')&& ((n==1)||(n==2))) count++;
        for(int i=1; i<n;i++){
                char b;
                cin>> b;
                if((b!='a'&& b!='e'&&b!='i'&&b!='o'&& b!='u')&&(a=='a'||a=='e'||a=='i'||a=='o'||a=='u')) count++;
                else if((i==n-1) && (a!='a'&& a!='e'&&a!='i'&& a!='o'&& a!='u')&&(b=='a'||b=='e'||b=='i'||b=='o'||b=='u'))count++;
                a=b;}
        cout<< count;}

