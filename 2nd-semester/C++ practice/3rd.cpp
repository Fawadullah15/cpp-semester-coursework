#include<iostream>
using namespace std;
class geometry{
    public:
    void rect(int l, int b){
        cout<<"Area of rectangle: "<<l*b<<endl;
    }
    void circle(int r){
        cout<<"Area of circle: "<<3.14*r*r<<endl;
    }
    void cylander(int r, int h){
        cout<<"Area of cylander: "<<2*3.14*r*h+2*3.14*r*r<<endl;
    }
};

int main() {
    geometry g;
    g.rect(5, 10);
    g.circle(7);
    

    return 0;
}
