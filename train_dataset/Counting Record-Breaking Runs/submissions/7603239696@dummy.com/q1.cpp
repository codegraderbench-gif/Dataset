#include<simplecpp>

main_program{
        int N;
        int count=1;
        cin << N << endl ;
        repeat(N-1){
                float a;
                float b;
                float x;
                cin >> a;
                cin >> b;
                if(b>a)
                        count++;
                else
                        count=count+0;
                x=b;
                a=x;
        }
        cout << count ;

}
