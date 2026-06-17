// #include <iostream>
// #include <vector>
// using namespace std;

// int main(){

// vector<int> arr={1,-3,4,-11,54,33,90,-12,-5};

// int positiveArr = 0;
// int negativeArr = 0;

//   for(int i = 0; i<arr.size(); i++){
//     if(arr[i] > 0){
//         positiveArr += 1;
//     }else if(arr[i]< 0){
//         negativeArr += 1;
//     }
//   }
   
//      cout << "Positive Numbers: " << positiveArr << endl;
//     cout << "Negative Numbers: " << negativeArr << endl;


//     return 0;
// }




#include <iostream>
#include <vector>
using namespace std;


vector<int> CountArr(vector<int>& arr){

    int positiveArr = 0;
    int negativeArr = 0;


  for(int i = 0; i<arr.size(); i++){
    if(arr[i] > 0){
        positiveArr += 1;
    }else if(arr[i]< 0){
        negativeArr += 1;
    }
  }
   
    cout << "Positive Numbers: " << positiveArr << endl;
    cout << "Negative Numbers: " << negativeArr << endl;

}

int main(){

vector<int> arr={1,-3,4,-11,54,33,90,-12,-5};



   CountArr(arr);
    return 0;
}