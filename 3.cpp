#include<stdio.h>

void counta_z(char str[],int count[])
{
	int i;   
	int a;
	for(i=0;str[i]!='\n';i++)
	{
		if(str[i]>='a'&&str[i]<='z')
			a=(int)str[i]-97;
		else if(str[i]>='A'&&str[i]<='Z')
			a=(int)str[i]-65;
		else
			continue;
		count[a]++;   
	}  
}

int main()
{     char str[255];
	int count[26]={0};
	int i;
	fgets(str,sizeof(str),stdin);
	counta_z(str,count);
	for(i=0;i<26;i++)
		if(count[i])
			printf("%c出现的次数为:%d\n",i+'a',count[i]);
}

