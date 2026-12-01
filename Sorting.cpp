#include <iostream>
using namespace std;

//Bubble Sort
void BubbleSort(int arr[],int n){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
}

//Selection Sort
void SelectionSort(int arr[],int n){
    for(int i=0;i<n;i++){
        int smallestIndex = i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[smallestIndex]){
                smallestIndex = j;
            }
        }
        swap(arr[i],arr[smallestIndex]);
    }
}

//Insertion Sort
void insertionSort(int arr[],int n){
    for(int i=1;i<n;i++){
        int curr = arr[i];
        int prev = i-1;
        while(prev>=0 && arr[prev]>curr){
            arr[prev+1] = arr[prev];
            prev--;
        }
        arr[prev+1] = curr;
    }
}

int main(){
    int arr[] ={3,6,2,7,8,5,1,};
    int n = sizeof(arr)/sizeof(arr[0]);
     for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    //BubbleSort(arr,n);
    //SelectionSort(arr,n);
    //insertionSort(arr,n);
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    }
    return 0;
}