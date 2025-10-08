#include <iostream>
using namespace std;

int main() {
    
    int marks[5];
    int n = 5 ; 


    for(int i = 0 ; i < n ; i++){

        cin >> marks[i];
    }
    

    int smallest = marks[0];
    int greatest = marks[0];

    int indexOfSmallest = 0;


    // for smallest element in the array 

    for(int i = 0 ; i < n ; i++){

        if(marks[i]<smallest){
            smallest = marks[i];
            indexOfSmallest = i;
        }
    }


    // for greatest element in an array
    for(int i = 0 ; i < n ; i++){

        if(marks[i]>greatest){
            greatest = marks[i];
        }
    }



    cout<<"greatest element in your aaray is " << greatest<< endl;
    cout<<"smallest element in your aaray is " << smallest<< endl;
    cout<<"index  " << indexOfSmallest<< endl;

    return 0;
}