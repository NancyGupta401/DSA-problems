#include <iostream>
using namespace std; 

void squarePattern1(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<i << " ";
        }
        cout << endl;
    }
}

void squarePattern2(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<j << " ";
        }
        cout << endl;
    }
}
void squarePattern3(){
    for(int i='A';i<='E';i++){
        char ch = 'A';
        for(int j='A';j<='E';j++){
            cout<<ch << " ";
            ch++;
        
        }
        cout << endl;
    }
}

void squarePattern4(int n){
    int num = 1;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout << num << " ";
            num++;
        }
        cout << endl;
    }
}

void trianglePattern1(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout << "* ";
        }
        cout << endl;
    }
}

void trianglePattern2(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout << i<< " ";
        }
        cout << endl;
    }
}

void trianglePattern3(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout << j<< " ";
        }
        cout << endl;
    }
}

void trianglePattern4(int n){
    int num = 1;
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout << num<< " ";
            num++;
        }
        cout << endl;
    }
} 

void invertedTrianglePattern1(int n){
   for(int i=1;i<=n;i++){
        for(int j=0;j<i;j++){ 
            cout << " ";
        }
        for(int j=n;j>i;j--){ 
            cout << i;
        }
        cout << endl;
    }
    
} 

int main(){
    
    invertedTrianglePattern1(5);
    return 0;
}