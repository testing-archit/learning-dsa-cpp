#include <iostream>
using namespace std;


int linearSearch(int marks[],int n , int key)
{

    for(int i =0 ; i <n ; i++){
        if(marks[i]== key){
            return i ; 
        }
    }

    return -1 ; 

}

int main() {
    int marks[5] ;
    int n = 5;

    for (int i = 0 ; i <n ; i++){
        cin>> marks[i];
    }



    int key = 45;


    int result=  linearSearch(marks,n,key);

    cout<< result;


    

    return 0;
}