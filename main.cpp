#include <iostream>
#include "Dot.h"
using namespace std;

int main() {
    Dot p1, p2, p3;

    cout<<"Enter the coordinates of point p1"<<endl; p1.read();
    cout<<"Enter the coordinates of point p2"<<endl; p2.read();
    cout<<"Enter the coordinates of point p3"<<endl; p3.read();

    cout<<"Entered points"<<endl;
    p1.print(); cout << endl;
    p2.print(); cout << endl;
    p3.print(); cout << endl;

    cout<<"The distance between first and second: "<<p1.distanceTo(p2)<<endl;
    cout<<"The distance between second and third: "<<p3.distanceTo(p2)<<endl;
    cout<<"The distance between first and third: "<<p1.distanceTo(p3)<<endl;

    cout<<endl<<"The square of triangle: "<<triangleArea(p1,p2,p3)<<endl;

    return 0;

}