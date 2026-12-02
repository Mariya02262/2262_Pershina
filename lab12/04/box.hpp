class box{
private:
	double lenght;
	double width;
	double height;
	static int count;
public:
	box (double l, double w, double h) :
	    lenght(l), width(w), height(h) {
	count++;
}
	double volume();
	double surface();
	void addr();
};
double box::count = 0;

double box:: volume() {
      return lenght * width * height;
}

double box::surface(){
    return 2 * (lenght * width + lenght * height + width * height);
}

void box::addr(){
	std::cout << " object " << this << "---" << this+1 << std::endl;
	std::cout << "-----------------" << std::endl;
	std::cout << "lenght " << &lenght << std::endl;
	std::cout << "widht " << &widht << std::endl;
	std::cout << "height " << &height << std::endl;
	std::cout << "count " << &count << std::endl;
	std::cout << "-----------------" << std::endl;
}