#include<simplecpp>
main_program{
        int n,i=0;
        cin >> n;
        char c,d='0';
        repeat(n){
                cin >> c;
                while(!(d=='a'||d=='e'||d=='i'||d=='o'||d=='u')){
                        if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
                                i++;
                                d = c;
                        }
                }
        }
        cout << i;
}