#include<stdio.h>
int fun(long n);

int main(  )
{   long in; 
	scanf("%ld",&in);
	if(fun(in))  
		printf("YES\n");
	else
		printf("NO\n");
}
int fun(long n)
{
	int len=1;
	int x=0;
	int k=n;
	int i;
	int j;
	int arr[100];
	while(k>0)
	{
		k/=10;
		len*=10;
		x++;   
	}    
	len/=10;
	for(i=0;i<x;i++)
	{  
		arr[i]=n/len;  
		n%=len;
		len/=10;
	}
	j=x-1;
	for(i=0;i<j;i++)
	{
		if(arr[i]!=arr[j])
			return 0;
		j--;
	}
	return 1;
}
