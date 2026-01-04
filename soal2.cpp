#include <iostream>
using namespace std;

int proses(int a, int b){
    return (a+b);
}

float proses(float a, float b){
    return (a-b);
}

int main(){
    cout << "Hasil :" << proses(4,5);
    return 0;
}