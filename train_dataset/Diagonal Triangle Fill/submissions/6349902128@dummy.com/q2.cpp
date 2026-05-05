#include<simplecpp>

main_program{
    int side; int storage1; int storage2 = 1;
    cin >> side; storage1  = side;
    int count1 = 0; 
    while(side >=1){
        int x = storage2; 
        int sum_horz = 1;
        int sum_vert = 1;
        sum_horz = sum_horz + count1;
        sum_vert = sum_vert + count1;
        if (side != storage1) x = x + sum_vert;
        storage2 = x;
        repeat(side){
            if (x < 10) cout << '0' << x << " ";
            else cout << x << " ";
            x = x + sum_horz;
            sum_horz = sum_horz + 1;
            
        }
        count1++; 
        cout << endl;
        side = side - 1;
       
    }
}