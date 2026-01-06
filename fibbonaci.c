#include <stdio.h>
#include <stdlib.h>

int getfib(int n, int* arr){
    if(n<=2){
        arr[n]=1;
        return 1;
    }
    else if(arr[n]!=-1){
        return arr[n];
    }
    else{
        arr[n]=getfib(n-1,arr)+getfib(n-2,arr);
        return arr[n];
    }
}

int fibbonaci(int n){
    int len =n+1;
    int* arr = (int* )malloc(sizeof(int)*len);
    for(int i=0;i<len;i++){
        arr[i]=-1;
    }
    int ans =getfib( n, arr);
    free(arr);
    return ans;

}

int main(){
    int index;
    printf("Enter the nth nnumber you want: ");
    scanf("%d",&index);
    //index starts from 1
    int ans=fibbonaci(index);
    printf("The req number is: %d",ans);
}