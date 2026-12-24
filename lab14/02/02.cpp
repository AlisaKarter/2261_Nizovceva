#include <iostream>
#include <vector>
#include <string>

template <typename T, typename P>

std::vector<T> filter(const std::vector<T> &v, P pred){
	std::vector<T> res;
	for(auto &x: v){
		if(pred(x)){
			res.push_back(x);
		}
	}
	return res;	
}

int main(){
	std::vector<int> v1 = {-6, 6, -5, 5, -4, 4, -3, 3, -2, 2, -1, 1, 0};
	auto v2 = filter(v1, [](int x){
			return x > 0;});
	for(auto x: v2){
		std::cout << x << ' ';
	}
	std::cout << std::endl;

	auto v3 = filter(v2, [](int x){
			return x % 2 == 1;});
	for(auto x: v3){
		std::cout << x << ' ';
	}
	std::cout << std::endl;

	std::vector<std::string> v4 = {"hello", "world", "and", "goodbye"};
	auto v5 = filter(v4, [](std::string s)
				{return true;});
	for(auto x: v5){
		std::cout << x << ' '; 
	}
	std::cout << std::endl;
}
