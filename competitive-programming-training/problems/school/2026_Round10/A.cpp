#include<bits/stdc++.h>
using namespace std;

double x1,x2,m1,m2;

int main()
{
	//freopen("in.txt","r",stdin);
	//freopen("out.txt","w",stdout);
	scanf("%lf %lf %lf %lf",&x1,&x2,&m1,&m2);
	if(x1>x2)
	{
		swap(x1,x2),swap(m1,m2);
	}
	double d=x2-x1;
	double r=sqrt(1.0*m1/m2);
	double ans=x2-1.00*d/(r+1);
	printf("%lf",ans);
	return 0;
}
