
# include<simplecpp>
main_program{
    int start;
    int end;
    cin >> start;
    cin >> end;
    int a;
    int b;
    int c;
    int i;
    int j;
    int k;
    int v=0;

    
    for(i=start;i<=end-2;i++){
        a = i*i;
        for(j=start+1;j<=end-2;j++){
            b = j*j;
            for (k=(start+2);k<=(end-3);k++){
                c = k*k;

                if( (a + b) == c){

                    int q =i;
                    int r=j;
                    int s=k;

                    while(r%q!=0){
                        int rem =r%q;
                        r=q;
                        q=rem;
                    }
                    int z = q;
                    while (s%z!=0){
                        int rem = s%z;
                        s=z;
                        z=rem;
                    }
                    int g = z;
                    

                    if(((i/g)>=start) && (k/g)<=end){

                    cout << i/g <<" "<<j/g <<" "<<k/g<<endl;
                    v++;
                    }
                       
                }
            }
        }
    }
if(v==0){ 
cout << 0;}

}