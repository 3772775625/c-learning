#include<stdio.h>
#include<string.h>
typedef struct {
	char word[16];
	int  num;
} book;

int bookresearch(char s[])
{
    book setbook[]={{"zero",0},{"one",1},{"two",2},{"three",3},{"four",4},
		{"five",5},{"six",6},{"seven",7},{"eight",8},{"nine",9},
		{"ten",10},{"eleven",11},{"twelve",12},{"thirteen",13},
		{"fourteen",14},{"fifteen",15},{"sixteen",16},
		{"seventeen",17},{"eighteen",18},{"nineteen",19},
		{"twenty",20},
		{"a",1},{"both",2},{"another",1},
		{"first",1},{"second",2},{"third",3}};	
	
	int n=sizeof(setbook)/sizeof(setbook[0]);
	for(int i=0;i<n;i++)
	{
		if(strcmp(s,setbook[i].word)==0)
			return setbook[i].num;
	}
	return 0;
}

int main()
{
	int i,j;
	int num1[6];
	int x;
	int cnt=0;
	int num2[6];
	char str[100];
	for(i=0;i<7;i++)
	{
		scanf("%s",str);
		num1[i]=bookresearch(str);
		num2[i]=num1[i]*num1[i]%100;
	}
	for(i=0;i<5;i++)   
	{
		for(j=0;j<5-i;j++)
		{
			if(num2[j]>num2[j+1])
			{   
				x=num2[j];
			    num2[j]=num2[j+1];
			    num2[j+1]=x;
		    }
		}
		
	}
	for(i=0;i<6;i++)
	{
		if(num2[i]==0)
			if(cnt==0)
				continue;
		if(cnt==0)
		{
			printf("%d",num2[i]);
			cnt++;	
		}
		else
		{
			if(num2[i]<10)
			    printf("0%d",num2[i]);
			else
				printf("%d",num2[i]);
		}
	}
	return 0;
}
