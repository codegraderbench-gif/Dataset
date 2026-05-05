#include<simplecpp>
main_program
{
        char B;
        float real1, real2,imag1,imag2,a,b,c,d,e,f,i,j;
        cin>>real1;
        cin>>imag1;
        cin>>real2;
        cin>>imag2;
        cin>>B;
        a=real1+real2;
        b=imag1+imag2;
        c=real2-real1;
        d=imag2-imag1;
        e=real1*real2;
        f=imag1*imag2;
        i=real1*imag2;
        j=real2*imag1;
	cout<<fixed;
	cout.precision(3);
        if(B=='A'){
                cout<<a<<" "<<b<<endl;

        }
        if(B=='S'){
                cout<<c<<" "<<d<<endl;

        }
        if(B=='M'){
                cout<<e-f<<" "<<i+j<<endl;

        }
        if(B=='D'){
                cout<<(e+f)/(pow(real2,2)+pow(imag2,2))<<" "<<(j-i)/(pow(real2,2)+pow(imag2,2))<<endl;

        }
}


