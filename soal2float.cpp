#include <iostream>
using namespace std;

int proses(int a, int b){
    return (a+b);
}

float proses(float a, float b){
    return (a-b);
}

int main(){
    cout << "Hasil : " << proses((float)5.50, (float)2.50);
    
    system("pause");
    return 0;
}