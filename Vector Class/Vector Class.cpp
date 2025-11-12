#include <iostream>


class Vector
{
private:
    double x;
	double y;
	double z;

public:
	Vector(double x_, double y_, double z_) {
		x = x_;
		y = y_;
		z = z_;
	}
	void print() {
		std::cout << "(" << x << ", " << y << ", " << z << ")" << std::endl;
	}

	double lenght() 
	{
		return std::sqrt(x * x + y * y + z * z);
	}
};

int main() 
{
	Vector v(3, 4, 12);

	std::cout << "Add Vector";
	v.print();
	std::cout << std::endl;

	std::cout << "Vector Length= " << v.lenght() << std::endl;
	
	return 0;
}