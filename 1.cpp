#include<stdio.h>
long compose(long number);

int main()
{
	long int n ;
	scanf("%ld",&n);
	printf("%ld\n",compose(n));
	return 0;
}
long compose(long number)
{
	int a;
	int cnt=0;
	int len=1;
	long k=number;
	while(k>0)
	{
		k/=10;
		len*=10;
	}    
	len=len/10;
	while(number>0)
	{
		a=number/len;
		number=number%len;
		len/=10;
		if(a%2==0)
			cnt=cnt*10+a;
	}    
	return cnt;
}   
