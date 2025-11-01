#include<stdio.h>
#include<conio.h>
int search(int n,int b[10],int l2);
void main()
{
  int a[10],b[10],i,j,l1,l2,temp,s,r;
  clrscr();
  printf("Enter the no of elements of array 1: ");
  scanf("%d",&l1);
  printf("Enter the no of elements of array 2: ");
  scanf("%d",&l2);
  printf("Enter the elements of array 1: ");
  for(i=0;i<l1;i++)
  {
    scanf("%d",&a[i]);
  }
  printf("Enter the elements of array 2: ");
  for(i=0;i<l2;i++)
  {
    scanf("%d",&b[i]);
  }
  for(i=0;i<l1-1;i++)
  {
    for(j=0;j<l1-1-i;j++)
    {
      if(a[j]>a[j+1])
      {
	temp=a[j];
	a[j]=a[j+1];
	a[j+1]=temp;
      }
    }
  }
  for(i=0;i<l1;i++)
  {
    s=a[i];
    r=search(s,b,l2);
    if(r==0)
    {
      printf("Smallest number is %d",s);
      break;
    }
    /*else
    {
      break;
    } */
  }
  getch();
}
int search(int n,int b[10],int l2)
{
  int i,o=0;
  for(i=0;i<l2;i++)
  {
    if(n==b[i])
    {
      o++;
    }
  }
  return(o);
}