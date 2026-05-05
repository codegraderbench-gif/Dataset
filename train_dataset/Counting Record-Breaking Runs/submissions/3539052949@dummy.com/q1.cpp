    #include<simplecpp>

    main_program{
        int n=0,count=1;
        float time=0,mintime=0;
        cin>>n;
        cin>>time;
        mintime=time;
        repeat(n-1){
            cin>>time;
            if(time<mintime){
                mintime=time;
                count=count+1;
            }
        }
        cout<<count<<endl;
    }
