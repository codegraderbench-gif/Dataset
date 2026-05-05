  #include<simplecpp>
int fun (int n){
        if (n < 10){
                cout <<"0"<<n<<" ";
        }
        else {
                cout << n <<" ";
        }
}
main_program{
        int n;
        cin >> n;
        int i = 1;
        int x = 1;
        while(n > 0){
            int temp ;
            temp = n;
            int i1,x1;
            i1 = i;
            x1 = x;
                while(temp>0){
                        fun(i1);
                        i1 = i1+x1;
                        x1++;
                        temp--;
                }
                cout << endl;
                x++;
                i=i+x;
                n--;
        }
}
