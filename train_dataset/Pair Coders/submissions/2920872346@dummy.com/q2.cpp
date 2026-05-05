#include<simplecpp>
main_program{

    int a,b,c,d,e,f,y1,y2,y3;

    cin>>a>>b>>c>>d>>e>>f;

    if(a>0 && d>0){
    y1=1 ;} else {y1=0;
    }

    if(b>0 || e>0){
    y2=1;} else {y2=0;
    }

    if(c!=0 || f!=0){
    y3=1;} else {y3=0;
    }

    if(y1==1 && y2==1 && y3==1){
    cout<< "compatible"<<endl;} else  {cout<<"not compatible"<<endl; 
    }

    
}