# include <iostream> 

using namespace std;
int main(){

int const num=10;
int values[num]={5,3,4,6};

for(int i=4; i<10; i++){
    cout << "Enter numbers: ";
    cin >> values[i];

    values[i]*=2;

}
for(int i=0;i<10;i++){
    cout << values[i] << ",";



}

return 0;


}