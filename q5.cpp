#include <iostream>
#include <vector>
using namespace std;

vector<int>oddEvenArr(vector<int>arr){

    vector<int>even;
    vector<int>odd;

    for(int i = 0; i<arr.size();i++){
        if(arr[i] %2 == 0){
            even.push_back(arr[i]);
        }else{
            odd.push_back(arr[i]);
        }
    }

 for(int i = 0; i< even.size()-1; i++){
          for(int j = 0 ; j<even.size()-i-1; j++){
             if(even[j]>even[j+1]){
                 swap(even[j], even[j+1]);
             }
          }
       }

        cout << "Ascending order: ";
        for(int i =0; i< even.size(); i++){
            cout <<" "<< even[i] ;
        }
        
        cout << endl;
     for(int i = 0; i< odd.size()-1; i++){
          for(int j = 0 ; j<odd.size()-i-1; j++){
             if(odd[j]<odd[j+1]){
                 swap(odd[j], odd[j+1]);
             }
          }
       }


        cout << "Descending order: ";
        for(int i =0; i< odd.size(); i++){
            cout <<" "<< odd[i] ;
        }
            
}

int main(){

     vector<int> arr = {1,5,2,6,8,10,4,12,15};

       oddEvenArr(arr);

    return 0;
}