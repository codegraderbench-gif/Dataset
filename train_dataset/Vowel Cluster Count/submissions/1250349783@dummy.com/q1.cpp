#include<simplecpp>
main_program{
        int n,r,c=0;
        cin>>n;
        r=n;
        char p;
        while(r>=0){
                cin>>p;
                r--;
                int q=0;
                while((p=='a'||p=='e'||p=='i'||p=='o'||p=='u')&&(r>=0)){
                        q++;
                        cin>>p;
                        r--;
                }
                if (q!=0){
                        c++;
                }
        }
        cout<<c<<endl;
}