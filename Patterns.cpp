#include <iostream>
using namespace std; 

void squarePattern1(int n){     
 /* 0 0 0 0 0 
1 1 1 1 1 
2 2 2 2 2 
3 3 3 3 3 
4 4 4 4 4 */
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<i << " ";
        }
        cout << endl;
    }
}

void squarePattern2(int n){
/*0 1 2 3 4 
0 1 2 3 4 
0 1 2 3 4 
0 1 2 3 4 
0 1 2 3 4 */
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<j << " ";
        }
        cout << endl;
    }
}
void squarePattern3(){
    /*A B C D E 
A B C D E 
A B C D E 
A B C D E 
A B C D E*/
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
/*1 2 3 4 5 
6 7 8 9 10 
11 12 13 14 15 
16 17 18 19 20 
21 22 23 24 25*/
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
/** 
* * 
* * * 
* * * * 
* * * * **/
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout << "* ";
        }
        cout << endl;
    }
}

void trianglePattern2(int n){
/*0 
1 1 
2 2 2 
3 3 3 3 
4 4 4 4 4 */
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout << i<< " ";
        }
        cout << endl;
    }
}

void trianglePattern3(int n){
/*0 
0 1 
0 1 2 
0 1 2 3 
0 1 2 3 4 */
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
/* 1111
  222
   33
    4
     */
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