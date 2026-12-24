#include <iostream>
#include <vector>
#include <string>

template <typename T>

class numerator{
	private:
		int id;
		T value;
	public:
		static int count;
		numerator(const T &val) : value(val){
			id = count;
			count++;
		}
		int getid(){
			return id;
		}
		T& getval(){
			return value;
		}	
};

template <typename T>
int numerator<T>::count = 0;

int main(){
	numerator x = 10 , y = 20;
	std::cout << "x " << x.getid () << " " << x.getval() << std::endl;
	std::cout << "y " << y.getid () << " " << y.getval() << std::endl;
	std::vector<numerator<int>> v = {5, 4, 3, 2, 1};
	for(int i = 0; i < v.size(); i++){
		std::cout << "v[" << i << "] = " << v[i].getid() << ' ' << v[i].getval() << std::endl; 
	}
	
	numerator<std::string> s1 = std::string("hello"), s2 = std::string("goodbye");
	std::cout << "s1" << s1.getid() << " " << s1.getval() << std::endl;
	std::cout << "s2" << s2.getid() << " " << s2.getval() << std::endl;

	
	return 0;
}
