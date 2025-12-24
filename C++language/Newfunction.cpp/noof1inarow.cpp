#include<iostream>
using namespace std;
int main ()
{
    int arr[3][4] = {{ 1,2,3,1}, { 1,1,1,2} ,{3,4,1,1}} ;
    int maxCount = 0; 
    int maxIndex =-1;
    for(int i=0;  i<3 ;i++){
        int count =0;
        for (int j=0; j<4 ; j++){
            if ( arr[i][j] == 1)
            {
                count++;
            }
        }
            if (count > maxCount  )
            {
                maxCount = count ;
                maxIndex =i;
            }
       }
       cout<<"Row with maxm no of 1 :"<<maxIndex<<endl;
       cout<<" Number of 1 in that row  :"<< maxCount<<endl;
    
     return 0;
}