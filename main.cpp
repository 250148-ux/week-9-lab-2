#include <iostream>
#include <cmath>
using namespace std;

int countzeros (int a) {
    a = abs(a);
    if (a==0) return 1;
    int lastdigit = a%10;
    if (lastdigit==0) return 1 + countzeros(a/10);
    else return countzeros(a/10);
}
int main() {
    int a;
    cin>>a;
    cout<<countzeros(a);

    return 0;
}

/*Problem 8/*

/*Problem 7
string powerof2 (int a) {
    if (a==1) return "True";
    if (a==0 || a%2!=0 || a<0) return "False";
    return powerof2(a/2);
}
int main() {
    int a;
    cin>>a;
    cout<<powerof2(a);

    return 0;
}*/

/*Problem 6
int productdigits(int a) {
    if (a==0) return 1;
    else return (a%10)*productdigits(a/10);
}
int main() {
    int a;
    cin>>a;
    cout << productdigits(a) << endl;

    return 0;
}*/

/*Problem 5
int evendigits (int a) {
    a = abs(a);
    if (a==0) return 0;
    int lastdigit = a%10;
    if (lastdigit%2==0) return 1 + evendigits(a/10);
    else return evendigits(a/10);
}
int main() {
    int a;
    cin>>a;
    cout<<evendigits(a);
}*/

/*Problem 4
string prime(int a, int i=2) {
    if (a <= 1)
        return "False";
    if (i > sqrt(a))
        return "true";
    if (a % i == 0)
        return "false";
    return prime(a, i + 1);
}
int main() {
    int a;
    cin >> a;
    cout << prime(a) << endl;

    return 0;
}*/

/*Problem 3
int reversedigit(int a, int remainder=0) {
    if (a == 0) return remainder;
    return reversedigit(a / 10, remainder * 10 + a % 10);
}
string palindrome(int a) {
    if (a<0) return "False";
    if (a!=reversedigit(a)) return "False";
    if (a==reversedigit(a)) return "True";
}
int main() {
    int a;
    cin>>a;
    cout << palindrome(a) << endl;

    return 0;
}*/

/*Problem 2
int reversedigit(int a, int remainder=0) {
    if (a == 0) return remainder;
    return reversedigit(a / 10, remainder * 10 + a % 10);
}
int main() {
    int a;
    cout << "Enter a number: ";
    cin >> a;
    cout << reversedigit(a);

    return 0;
}*/

/*Problem 1
float power(float base, int exp ) {
    if (exp == 0) return 1;
    return base * power(base, exp - 1);
}
int main() {
    float a;
    int b;
    cout << "Enter a number and its exponent: ";
    cin >> a >> b;
    cout << power(a, b) << endl;

    return 0;
}*/