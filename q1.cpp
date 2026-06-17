#include <iostream>
#include <vector>
using namespace std;

int main(){

     vector<int> arr = {1,2,3,4,7,5,5,2};
     
     vector<int>unique;

     for (int i = 0; i < arr.size(); i++)
     {
         bool duplecateArr = false;

         for (int j = 0; j< unique.size(); j++)
         {
            if(arr[i] == unique[j]){
                duplecateArr = true;
                break;
            }
         }
         if(!duplecateArr){
            unique.push_back(arr[i]);
         }
         
     }


     for(int i = 0; i< unique.size(); i++){
        cout << unique[i] << " ";
     }
     

    return 0;
}
