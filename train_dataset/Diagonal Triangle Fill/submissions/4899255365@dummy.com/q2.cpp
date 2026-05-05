#include<simplecpp>
main_program {
        int n;
        cin >> n;
        int num=1;
        int nrow=n;
        int addcol=1;
        for(int i=1;i<=n;i++) {
                int add=addcol;
                int numr=num;
                for(int i=1;i<=nrow;i++) {
                        if(numr<10) cout << "0" << numr << " ";
                        else cout << numr << " ";
                        numr=numr+add;
                        add=add+1;
                }
                cout << endl;
                nrow=nrow-1;
                addcol=addcol+1;
                num=num+addcol;

        }
}
