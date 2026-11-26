#include<stdio.h>
int substring(char s[], char sub[]);

int  main(void)
{
	char s[100],sub[100];
	fgets(s,sizeof(s),stdin);
	fgets(sub,sizeof(sub),stdin);
	if(substring(s,sub)==-1)
		printf("%s子串没有找到",sub);
	else
		printf("子串%s在主串%s中第一次出现的位置是%d",sub,s,substring(s,sub));
}
int substring(char s[],char sub[])
{
	int i;
	int j=0;
	int len1=0;
	int len2=0;
	for(i=0;sub[i]!='\n';i++)
	{
		len1++;   
	}
	for(i=0;s[i]!='\n';i++)
	{
		if(s[i]==sub[j])
		{
			len2++;
			j++;
		}
		else
		{
			len2=0;
			j=0;
		}
		if(len2==len1)
			return i;
	}
	return -1;
}
