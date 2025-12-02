//given a sorted binary array , efficiently count the total number of 1's
#include<iostream>
using namespace std;
int main (){
    int  arr[] = {0,0,0,0,1,1,1,1};
    int n = 8;
    int x = 1;
    int low = 0;
    int high = n-1;
    int ans = 0 ;
    while(low<=high){
        int mid = low + (high - low)/2;
        if(arr[mid]== x){
            if(arr[mid - 1] != x){
                ans = mid;
                break;
            }
            else high = mid -1;
        }
        else if ( arr[mid]>x) high = mid - 1;
        else low = mid + 1;
    }
    cout<<"the count is "<<n-ans;
}