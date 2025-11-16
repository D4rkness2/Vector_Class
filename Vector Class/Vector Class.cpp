#include <iostream>
#include <cmath>
#include <ctime>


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

	double sum()
	{
		return x + y + z;
	}
};

int main() 
{
	Vector arr[5] = 
	{
	Vector (1, 2, 3),
	Vector (4, 5, 6),
	Vector (7, 8, 9),
	Vector (1, 1, 1),
	Vector (2, 2, 2),
	};

	time_t now = time(nullptr);
	tm ltm;
	localtime_s(&ltm, &now);

	int day = ltm.tm_mday;
	int index = day % 5;

	std::cout << "Vector of the day: " << day << std::endl;
	std::cout << "Remainder from division " << day << " % 5 = " << index << std::endl;

	std::cout << "Vector:";
	arr[index].print();

	double s = arr[index].sum();
	std::cout << "Sum of elements: " << s << std::endl;

	return 0;
}