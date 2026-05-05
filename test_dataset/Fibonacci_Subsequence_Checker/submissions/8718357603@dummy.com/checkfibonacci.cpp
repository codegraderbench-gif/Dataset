#include <simplecpp>
main_program{
        bool isTrue=true;
        int m, n, prevn, l=1, prevl=0;
        cin >> m;
        cin >> n;
        while(l!=n){
            if(n==0) break;
                int a;
                a=l;
                l=a+prevl;
                prevl=a;
                if(l>n){
                         isTrue=false;
                         break;
                }
        }
        prevn=prevl;
        for(int k=0;k<m-1;k++){
                l=1, prevl=0;
                int b;
                b=n;
                cin >> n;
                if(prevn<=n){
                        while(l!=n){
                                int a;
                                a=l;
                                l=a+prevl;
                                prevl=a;
                                if(l>n){
                                        isTrue=false;
                                        break;
                                }
                        }
                }
                prevn=b;
        }
        if(isTrue) cout << "true";
        else cout << "false";
}