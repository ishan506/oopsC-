#include<iostream>
#include<limits.h>
using namespace std;
int main(){
    int arr[10]={     6,5,4,3,2,1};
    int n=6;
    int k=3; 
    int count=0;
    int j=0;
    int maxi=INT_MIN;
    if(n==1){
        cout<<*arr;
        return 0 ;
    }
     for(int i=0;i<n;i++){
        
        count++;

        maxi=max(arr[i],maxi);
         
if(count<k){

    maxi=max(arr[i],maxi);
     
    
    
}
if(count==k ){
  
i=j;
   j++;
    count=0;
    cout<<maxi;
    maxi=INT_MIN;
}

     }
       
    }

