#include<simplecpp>
main_program{
        int n;
        cin>>n;
        int opencount=0, closecount=0;
        for (int i=0; i<n; i++){
                char x;
                cin>>x;
                if (x=='(') opencount++;
                else if (x==')') closecount++;
        }
if (opencount==closecount) cout<<"VALID 0";
else cout<<"INVALID "<<opencount-closecount;
}
