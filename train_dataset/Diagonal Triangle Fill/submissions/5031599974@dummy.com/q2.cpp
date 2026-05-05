#include<simplecpp>
main_program{
        int n;
        cin >> n;
        int i=n;
        int x=0, num=1,vertical=1,vert_x=2;
        repeat(n){
                repeat(i){
                        if(num+x <10) cout << "0" << num+x << " ";
                        else cout << num+x << " ";
                        num = num+x;
                        x++;
                }
                i--;
                vertical = vertical+vert_x;
                x=vert_x;
                vert_x++;
                x--;
                num = vertical-x;
                cout << endl;
                if(i==n-1) num= 2;
        }
}
