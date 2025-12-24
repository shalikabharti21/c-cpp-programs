#include<stdio.h>
int checkpal(int arr[],int size) {
    int i;
    for(i=0; i<size/2; i++){
        if(arr[i] != arr[size-1-i]) return 0;
    }
    return 1;
}
int main(){
int arr[] = {1,2,3,2,1};
if(checkpal (arr,5)) printf("Palindrome");
else printf("Not palindrome");
return 0;
}