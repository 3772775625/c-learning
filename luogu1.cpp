#include<stdio.h>
int cifan(int n)
{
int x=1;
while(n--){
x*=2;
}
return x;
}
void solve(int a1,int a2,int b1,int b2,int arr[1024][1024])
{
int i,j;
if(b1-a1==1) return;
for(i=a1;i<(a1+b1)/2;i++)
{
for(j=a2;j<(a2+b2)/2;j++)
{
arr[i][j]=1;
}
}
solve((b1+a1)/2,a2,b1,(b2+a2)/2,arr);
solve((b1+a1)/2,(b2+a2)/2,b1,b2,arr);
solve(a1,(b2+a2)/2,(b1+a1)/2,b2,arr);
}

int main()
{
int arr[1024][1024]={0};
int n;
scanf("%d",&n);
int i,j;	
solve(0,0,cifan(n),cifan(n),arr);
for(i=0;i<cifan(n);i++)
{
for(j=0;j<cifan(n);j++)
{   if(arr[i][j]==0)
{
printf("1 ");
}		        
if(arr[i][j]==1)
{
printf("0 ");
}
}
printf("\n");
}	
}

