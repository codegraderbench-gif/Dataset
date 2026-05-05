#include <simplecpp>
main_program{
	float l,r,m,e=0.0001;
	cin>>l>>r;
       bool l_is_positive=(pow(l,3)-6*(pow(l,2))+11*l-6)>0;
       while((r-l)>e){
        m=(l+r)/2;

       bool m_is_positive=(pow(m,3)-6*(pow(m,2))+11*m-6)>0;
       if (l_is_positive == m_is_positive)
	       l=m;
       else 
	       r=m;
       }
       if (0.5<l && l<1.5)
	       cout<<"1.000";
       else if (1.5<l && l<2.5)
	       cout<<"2.000";
       else if (2.5<l && l<3.5)
	       cout<<"3.000";


}
