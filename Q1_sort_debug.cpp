/*
 * Name       : Syed Qasim Iqbal         
 * Reg No     : L1S26BSCS0109        
 * Assignment : 03 - Pointers
 * Question   : Q1 - Score Sorter (Debugging)
 */

#include <iostream>
using namespace std;

void swapPtr(int* a, int* b);
void sortThree(int* a, int* b, int* c);
int  sumThree(const int* a, const int* b, const int* c);

int main() {
    int x, y, z;

    cout << "Enter three scores: ";
    cin >> x >> y >> z;

    // FIX 1: sortThree needs the addresses of x, y and z
    sortThree(&x, &y, &z);

    cout << "Sorted: " << x << " " << y << " " << z << endl;

    // FIX 2: top must point to an existing variable before we use *top
    int* top = &z;
    cout << "Highest: " << *top << endl;

    cout << "Total: " << sumThree(&x, &y, &z) << endl;

    return 0;
}

// FIX 3: we must swap the values pointed to by a and b, not the pointers
void swapPtr(int* a, int* b) {
    int t = *a;
    *a = *b;
    *b = t;
}

void sortThree(int* a, int* b, int* c) {
    // FIX 4: compare the values, not the addresses
    if (*a > *b) swapPtr(a, b);

    if (*b > *c) swapPtr(b, c);

    // FIX 5: a and b are already pointers, so just pass them
    if (*a > *b) swapPtr(a, b);
}

// FIX 6: const means we cannot modify *a; just return the sum
int sumThree(const int* a, const int* b, const int* c) {
    return *a + *b + *c;
}