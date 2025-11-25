#include <iostream>

using namespace std;
int floor (float a){
    return a ;
}
int ciel (float b){
    return b+1;
}
int round (float c){
int x = (int)c ;
float y = c-x;
if(y>=0.5){
    return x+1;
}
else{return x;}
}
long long  pow (int y,int z){
    long long res = 1;
for(int i = 0 ; i<z ; i++){
    res*=y;
}
return res;
}
double sqrt (double d){

   double result =0 ;
   for(double i = 1 ; i*i<=d;i++){
    if(i*i<=d){
        result = i ;
    }

   }
   return result ;
}
int max_e (int arr[] , int n){
    int result=arr[0];
    for(int i = 0 ; i<n ;i++){
        if(arr[i]>result){
            result = arr[i];
        }

    }
    return result;
}
int min_e (int arr[] , int n){
    int result=arr[0];
    for(int i = 0 ; i<n ;i++){
        if(arr[i]<result){
            result = arr[i];
        }

    }
    return result;
}
int max_number (int a , int b){
    if(a>b){return a ;}
    else if (b>a){return b ;}
}
int min_number (int a , int b){
    if(a>b){return b ;}
    else if (b>a){return a ;}
}
void reverse_array(int arr[], int n) {
    for (int i = 0; i < n / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = temp;
    }
}
void sort_array(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
        if (arr[j] < arr[i]) {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        }
    }
}
}
int main()
{


}
