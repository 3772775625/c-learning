#include<stdio.h>
int main()
{
	int i;
	int j[3];
	int k[3];
	int a=0;
	int b=0;
	double c;
	for(i=0;i<3;i++)
	{
		scanf("%d",&j[i]);
	}
	for(i=0;i<3;i++)
	{
		scanf("%d",&k[i]);
		b+=k[i];
	}
	c=(j[0]*k[0]+j[1]*k[1]+j[2]*k[2])/(double)b;
	if(j[0]>=60)
	{
	    a+=1;
	}
	if(j[1]>=60)
	{
		a+=1;
	}
	if(j[2]>=60)
	{
		a+=1;
	}
	if(a>=2)
	{
		printf("PASS\n");
	}
	else
	{
		printf("PAIL\n");
	}
	if(c>=60.0)
	{
		printf("PASS\n");
	}
	else
	{
		printf("PAIL\n");
	}
	return 0;
}

