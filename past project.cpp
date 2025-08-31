// This program is from my COMSC-110 class, hence why the programming is less advanced

#include <iostream>

using namespace std;
void input(double x[], int length){
    for (int i = 0; i < length; i++){
        cout << "Enter a data value: ";
        cin >> x[i];
    }
}
void copy (double source[], double dest[], int length){
    for (int i = 0; i < length; i++){
        dest[i] = source[i];
    }
}
void sort (double x[], int length){
    double temp;
    bool swap = true;
    int s = 0;
    while (swap){
        for (int i = 0; i < length - 1; i++){
            if (x[i] > x[i+1]){
                s++;
                temp = x[i];
                x[i] = x[i+1];
                x[i+1] = temp;
            }
        }
        if (s > 0){
            swap = true;
            s = 0;
        }
        else
            swap = false;
    }
}
void display(double x[], int length){
    for (int i = 0; i < length; i++)
        cout << x[i] << " ";
}

int main() {
    int size; 
    double values[20], sorted[20]; 
    cout << "Enter data values count (1-20): "; 
    cin >> size; 
    cout << endl; 
    
    if (size < 0 || size > 20){ 
        cout << "Class is not within required range of 1-20." << endl; 
        cout << "Bye" << endl;
        return 0; 
    }
    input(values, size);
    copy(values, sorted, size);
    sort(sorted, size);
    
    cout << "\nSorted Data: ";
    display(sorted, size);
    cout << "\nOriginal Data: ";
    display(values, size);
}