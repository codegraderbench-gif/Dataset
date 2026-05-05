#include <simplecpp>
main_program {
    int start, end;
    bool flag = false;
    bool nflag = false;
    cin >> start >> end;
    for (int i = start; i <= end; i++){
        for( int j = i+1; j <= end; j++){
            float k;
            nflag = false;
            k = sqrt(i*i + j*j);
            for (int n = 2; n <= i; n++){
                if( (i % n) == 0 && (j % n) == 0 && k < end && (k - int(k)) == 0){
                    nflag  = true;
                    break;
                }}
                if (k < end && (k - int(k)) == 0 && nflag == false){
                    cout << i << " " << j << " " << k << endl;
                    flag = true;
                }
            
        }
    }
    if( flag == false){
        cout << 0;
    }
}