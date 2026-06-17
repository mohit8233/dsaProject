/* Write a program using Vector to find the largest and second largest element in an array. */

#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int main(){
    vector<int> arr1 = {10, 50, 30, 50, 20, 40};

    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for(int i = 0; i < arr1.size(); i++){
        if(arr1[i] > largest){
            secondLargest = largest;
            largest = arr1[i];
        }
        else if(arr1[i] > secondLargest && arr1[i] != largest){
            secondLargest = arr1[i];
        }
    }

    cout << "Largest Element: " << largest << endl;

    if(secondLargest != INT_MIN)
        cout << "Second Largest Element: " << secondLargest << endl;
    else
        cout << "Second Largest Element Not Found" << endl;

    return 0;
}