#include <simplecpp>
main_program{

        int n;
        cin >> n;

        str x;
        cin >> x;

        int count=0;
        

        for(int i=0; i<=n; i++){
                lett=x[i]
               nlett=x[i+1]

        
        if (lett="a" || lett="e" || lett="i" || lett="o" || lett="u"){
                if (nlett="a"||nlett="e" ||nlett="i" ||nlett="o" ||nlett="u"){
                        continue;
                }       
                else {       
                count=count+1;
                }

        }
        }
        cout << count;
}
