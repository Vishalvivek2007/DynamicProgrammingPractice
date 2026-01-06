#include<stdio.h>
#include<stdlib.h>

int max(int a, int b){
  if(a>b){
    return a;
  }
  else{
    return b;
  }
}


int knapsap(int** matrix,int len , int *p, int*w,int maxweight){
  for(int i=0;i<=len;i++){
    for(int j=0;j<=maxweight;j++){
      if(i==0||j==0){
        matrix[i][j]=0;
      }
      else if(w[i]<=j){
        matrix[i][j]=max(matrix[i-1][j], matrix[i-1][j-w[i]]+p[i]);
      }
      else{
        matrix[i][j]=matrix[i-1][j];
      }
    }
  }
  return matrix[len][maxweight];
}

int main(){
  int len,maxweight;
  printf("Enter the no of items: ");
  scanf("%d",&len);
  int* parr=(int*)malloc(sizeof(int)*(len+1));
  int* warr=(int*)malloc(sizeof(int)*(len+1));
  printf("Enter the points of each item: ");
  for(int i=1;i<=len;i++){
    scanf("%d",&parr[i]);
  }
  printf("Enter the weight of each item: ");
  for(int i=1;i<=len;i++){
    scanf("%d",&warr[i]);
  }
  printf("Enter the Max weight that is possible: ");
  scanf("%d",&maxweight);
  int** matrix=(int**)malloc(sizeof(int*)*(len+1));
  for(int i=0;i<=len;i++){
    matrix[i]=(int*)malloc(sizeof(int)*(maxweight+1));
  }
  int ans=knapsap(matrix,len,parr ,warr,maxweight);
  printf("The max sum is: %d",ans);
}