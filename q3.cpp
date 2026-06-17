#include <iostream>
#include <vector>
using namespace std;

int main(){
   
     int n;
      cout << "Enter your arr size: ";
      cin>> n;
   
      vector<int> arr(n);
      
       cout << "Enter Element of Array: ";
       for(int i = 0; i<n; i++){
          cin >> arr[i];
       }


       //Ascending order 

       for(int i = 0; i< arr.size()-1; i++){
          for(int j = 0 ; j<arr.size()-i-1; j++){
             if(arr[j]>arr[j+1]){
                 swap(arr[j], arr[j+1]);
             }
          }
       }

        cout << "Ascending order: ";
        for(int i =0; i< arr.size(); i++){
            cout <<" "<< arr[i] ;
        }
            

        cout << endl;

         //Descending order 

       for(int i = 0; i< arr.size()-1; i++){
          for(int j = 0 ; j<arr.size()-i-1; j++){
             if(arr[j]<arr[j+1]){
                 swap(arr[j], arr[j+1]);
             }
          }
       }

        cout << "Descending order: ";
        for(int i =0; i< arr.size(); i++){
            cout <<" "<< arr[i];
        }


    return 0;
}