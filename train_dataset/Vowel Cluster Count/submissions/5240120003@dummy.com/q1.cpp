#include<simplecpp>
main_program{
        int n,i=1,k=0;
        cin >> n;
        while(i<=n){
                char g;
                cin >> g;
                if(g!='a'&&g!='e'&&g!='i'&&g!='o'&&g!='u'){
                        i++;
                        continue;
                }
                else{
                        k++;
                        i++;
                        while(1){
                                char j;
                                cin >> j;
                                if(j!='a'&&j!='e'&&j!='i'&&j!='o'&&j!='u'){
                                        i++;
                                        break;
                                }
                                else {
                                    i++;
                                    continue;
                                }
                        }
                }
               }
        cout << k;
}