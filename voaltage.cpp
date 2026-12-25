# include <iostream>
using namespace std;


int main(){

    int const num=10;

    int voltage[]={23,45,47,36,65,32,56};
    int leng = sizeof(voltage)/sizeof(voltage[0]);

    cout << "Even indices: " ;
    for(int i=0; i<leng; i+=2){
        cout<< voltage[i] << ",";

    }
    cout <<"\nOdd indices: ";

    for(int i=1; i<leng; i+=2){
        cout << voltage[i] << ",";
    }
return 0;


}