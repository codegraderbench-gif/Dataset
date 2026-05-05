
#include<simplecpp>
int vowel(char ct){
        int a=0;
        if(ct=='a') a=1;
        if(ct=='e') a=1;
        if(ct=='i') a=1;
       if (ct=='o') a=1;
      if (ct=='u') a=1;
return a;
}main_program{
        int n;
        cin>>n;
        int a,b,i=0;
                char c;
                cin>> c;
                a = vowel(c);
                b=a;
        repeat(n-1){
                cin>> c;
                 a= vowel(c);
                if ((b-a)!=0) i=i+1;
                b=a;
        }
        cout<<i<<endl;
}
