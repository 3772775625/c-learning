#include<stdio.h>

struct  person
{    char name[20];
	int count;
}   leader[10];

int main()
{
	int n;
	int i,j;
	struct  person temp;
	scanf("%d",&n);
	for(i=0; i<n; i++)
	{
		scanf("%s",leader[i].name);
		scanf("%d",&leader[i].count);
	}
	for(i=0; i<n-1; i++)
		for(j=0; j<n-1-i; j++)
		{
			if(leader[j].count<leader[j+1].count)
			{
				temp=leader[j];
				leader[j]=leader[j+1];
				leader[j+1]=temp;
			}
		}
	for(i=0; i<n; i++)
		printf("%s:%d\n", leader[i].name, leader[i].count);
}
