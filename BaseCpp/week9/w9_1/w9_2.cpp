#include <iostream>
using namespace std;

#define PIE 3.14159

class Shape{
public:
	virtual float Area() = 0;
};

class Circle : public Shape{
public:
	Circle(float InRadius) : Radius(InRadius){
	}
	
	float Area() override{
		return Radius*Radius*PIE;
	}
	
	float Radius;	
};

class Rectangle : public Shape{
public:
	Rectangle(float InWidth, float InVertical) : width(InWidth), vertical(InVertical){
	}
	
	float Area() override{
		return width*vertical;
	}
	
	
	float width, vertical;
};

int main(){
	Circle c(3.0);
	Rectangle r(4.0, 2.0);
	Shape* shapes[] = { &c, &r };
	for (int i = 0; i < 2; ++i)
	{
		std::cout << shapes[i]->Area() << std::endl;
	}

}
