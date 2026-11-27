#include<stdio.h>
#include<string.h>

void del_samechar(char str[])
{
	int a[100]={0};
	int x=0;
	char b=str[0];
	int len=1;
	int i,j;
	for(i=1;str[i]!='\0';i++)
	{
		if(str[i]==b)
		{
			a[i]=1;
			a[i-1]=1;
		}
		b=str[i];
		len++;
	}    
	for(i=0;i<len;i++)
		if(a[i]==1)
		{
			for(j=i-x;str[j]!='\0';j++)
				str[j]=str[j+1];
			x++;
		}
}

int main()
{     char str[100];
	gets(str);
	del_samechar(str);
	puts(str);
}
