#include<simplecpp>

main_program{

        int n;
        cin >> n;
        char c1 , c2='b';
        int d= 0 ;

        for(int i=1 ; i<n+1 ; i++){

        cin >> c1;
        if(i==1){
        if( c1=='a' || c1== 'e'||c1=='i' || c1== 'o' || c1== 'u'){
        d++;
        }
        }
        else{

                if( (c1=='a' || c1== 'e'||c1=='i' || c1== 'o' || c1== 'u') && (c2 != 'a' && c2 != 'e' && c2 != 'i' && c2 != 'o' && c2!='u'))
                        d++;
        }
        c2 = c1;


        }

        cout <<d;
}
