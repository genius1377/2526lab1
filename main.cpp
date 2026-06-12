#include <iostream>

using namespace std;

class Rectangle{
private:
    int height;
    int width;
public:
    Rectangle(){
        width = 1;
        height = 1;
    }
    Rectangle(int w, int h){
        width = w;
        height = h;
    }
    int getwidth(){
        return width;
    }
    int getheight(){
        return height;
    }
    void setwidth(int w){
        width = w;
    }
    void setheight(int h){
        height = h;
    }
    int area(){
        return width * height;
    }
    int perimeter(){
        return (width + height) * 2;
    }
    void info(){
        cout << "width: " << width << endl;
        cout << "height: " << height << endl;
        cout << "area: " << area() << endl;
        cout << "perimeter: " << perimeter() << endl;
    }
};
int main(){
    cout << "default constructor: " <<  endl;
    Rectangle rec1;
    rec1.info();
    cout <<  endl;
    Rectangle rec2(4, 5);
    cout << "constructor: " << endl;
    rec2.info();
    cout << endl;
    cout << "changing rec1 parameters: " << endl;
    rec1.setheight(10);
    rec1.setwidth(8);
    rec1.info();
    cout << endl;
    Rectangle rec3(14, 8);
    cout << "rec3 width: " << rec3.getwidth() << endl;
    cout << "rec3 height: " << rec3.getheight() << endl;

}