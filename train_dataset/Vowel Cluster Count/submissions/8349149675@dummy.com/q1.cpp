#include<simplecpp>

main_program{
        int n;
        cin>>n;
        char a;
        int count=0;
        bool prev=False;
        for (int i=1; i<=n; i++){
                cin>>a;
if (a=='a' || a=='e'|| a=='i' ||a=='o'|| a=='u'){
        if (prev==True) continue;
        else {
                prev=True;
                count++;};
}
else  {
         prev=False;};
}
    cout<<count<<endl;
}
