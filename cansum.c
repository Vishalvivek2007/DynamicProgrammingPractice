#include<stdio.h>
#include<stdlib.h>

int cansum(int target, int len , int* arr,int* matrix){
  if(target==0){
    return 1;
  }
  else if(target<0){
    return 0;
  }
  else if(matrix[target]!=-1){
    return matrix[target];
  }
  else{
    for(int i=0;i<len;i++){
      if(arr[i]==0){
        continue;
      }
      if(cansum(target-arr[i],len,arr,matrix)){
        matrix[target]=1;
        return 1;
      }
    }
    matrix[target]=0;
    return 0;
  }
}


int main(){
  int len,target;
  printf("Enter the target value: ");
  scanf("%d",&target);
  printf("Enter the length of the array: ");
  scanf("%d",&len);
  int * arr = (int*)malloc(sizeof(int)*len);
  int *matrix = (int*)malloc(sizeof(int)*(target+1));
  for(int i=0;i<target+1;i++){
    matrix[i]=-1;  
  }
  printf("Enter the elements of the array: ");
  for(int i=0;i<len;i++){
    scanf("%d",&arr[i]);
  }
  if(cansum(target,len,arr,matrix)){
    printf("Yes it is possible");
  }
  else{
    printf("No it is no possible");
  }
  free(arr);
  free(matrix);
  return 0;
}