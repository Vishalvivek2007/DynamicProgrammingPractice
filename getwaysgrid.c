#include<stdio.h>
#include<stdlib.h>

long long grid(long long r, long long c, long long** arr){
  if(r==0 ||c==0){
    arr[r][c]=0;
    return 0;
  }
  else if(r==1 || c==1){
    arr[r][c]=1;
    return 1;
  }
  else if(arr[r][c]!=-1){
    return arr[r][c];
  }
  else{
    arr[r][c]=grid(r-1,c,arr)+grid(r,c-1,arr);
    return arr[r][c];
  }
}

long long getways(long long r,long long c){
  long long ** arr = (long long**)malloc((r+1)*sizeof(long long *));
  for(long long i=0; i<r+1; i++){
    arr[i] = (long long*)malloc((c+1)*sizeof(long long));
  } 
  for(long long i=0;i<r+1;i++){
    for(long long j=0;j<c+1;j++){
      arr[i][j]=-1;
    }
  }
  long long ans=grid(r,c,arr);
  free(arr);
  return ans;
}

long long main(){
  long long r,c;
  printf("Enter the rows and coloumns dimensions: ");
  scanf("%lld %lld",&r,&c);
  long long ways= getways(r,c);
  printf("The number of ways to go is : %lld",ways);

}