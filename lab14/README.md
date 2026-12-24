# Языки программирования
## Лабораторная работа 14


### Задание 1 **(2)**

*Напишите шаблонные функции для нахождения модуля числа*
```T abs(T x)```, *минимума из двух чисел* ```T min(T x,T y)```, *знака числа*
```int sign(T x)```. 

*Напишите программу для проверки работы каждой из
функций со значениями типов* **int** и **double**
*Ответьте на вопросы по написанным программам.*
* *Сколько функций abs будет в исполняемом коде? Обоснуйте ответ.*
* *Какие требования к типам предъявляет каждая из написанных вами функций?*

_abs

```
#include <iostream>
#include <string>
#include <complex>

template <typename T>
T _abs(T x){
    if (x < T()){
        return -x;
    }
    else{
        return x;
    }
}

int main() {
    int a = -5, b = 8;
    double f = -2.8, q = -4.3;
    std::string s = "hello", t = "goodbye";
    std::complex c = {3.0, -2.0}, d = {-2.0, 3.0};

    std::cout << _abs(a) << std::endl;
    std::cout << _abs(f) << std::endl;
//    std::cout << _abs(s) << std::endl;
//    std::cout << _abs(c) << std::endl;
    return 0;
}
```

Функция работает только с теми типами для которых определены операторы `-` и `<`

<img width="336" height="101" alt="image" src="https://github.com/user-attachments/assets/cfd40d2a-50c3-4afb-b717-da8fed2de59e" />

_min

```
#include <iostream>
#include <string>
#include <complex>

template <typename T>

T _min(const T &a, const T &b){
    if(a <= b){
        return a;
    }
    else{
        return b;
    }    	
}

int main() {
    int a = -5, b = 8;
    double f = -2.8, q = -4.3;
    std::string s = "hello", t = "goodbye";
    std::complex c = {3.0, -2.0}, d = {-2.0, 3.0};

    std::cout << _min(a, b) << std::endl;
    std::cout << _min(f, q) << std::endl;
    std::cout << _min(s, t) << std::endl;
    //std::cout << _min(a, f) << std::endl;
    return 0;
}
```

Функция работает с типами у которых определён оператор `<` и работает если типы сравниваемых переменных одинаковые.

<img width="324" height="92" alt="image" src="https://github.com/user-attachments/assets/95fd3dc7-2992-4ba5-94d3-07cd867fdfca" />

_sign

```
#include <iostream>
#include <string>
#include <complex>

template <typename T>
int _sign(const T &a){
    if(a < T()){
         return -1;
    }
    else if(T() < a){
        return 1;
    }
    else{
        return 0;
    }
}

int main() {
    int a = -5, b = 8;
    double f = -2.8, q = -4.3;
    std::string s = "hello", t = "goodbye";
    std::complex c = {3.0, -2.0}, d = {-2.0, 3.0};

    std::cout << _sign(a) << std::endl;
    std::cout << _sign(f) << std::endl;
    std::cout << _sign(s) << std::endl;
    return 0;
}
```

Функция работает с типами у которых определены операторы сравнения.

<img width="321" height="89" alt="image" src="https://github.com/user-attachments/assets/d5e9488c-e25c-4293-b7cc-4b320947d0a6" />

### Задание 2 **(2)**

*Напишите шаблонную функцию*
```std:vector<T> filter(const std::vector<T> &V, P pred)``` 
*для создания нового вектора из значений, для которых выполняется некоторое условие. 
Условие задается* **callable** *объектом* **pred**.

*Проверьте работу функции на нескольких примерах с различными типами и предикатами.*

```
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
```

<img width="328" height="93" alt="image" src="https://github.com/user-attachments/assets/4f5d2bc2-7b35-4f8b-9668-7ddaed2991ec" />

### Задание 3 **(2)**

*В чем ошибка следующей программы? Можно ли ее исправить?*

```
#include <iostream>
#include <tuple>
int main () {
    std::tuple<int, int, double, double> t = {1, 2, 3.5, 4.5};
    for (int i = 0; i < 4; i++) {
        std::cout << std::get<i>(t);
    }
    return 0;
}
```

Функция `std::get<i>(t)` требует, чтобы параметр i был константным выражением времени компиляции (constexpr). Переменная i находится в цикле for — это переменная времени выполнения, её значение неизвестно компилятору. Поэтому код не компилируется.

Как можно исправить код:

```
#include <iostream>
#include <tuple>
	
int main() {
    std::tuple<int, int, double, double> t = {1, 2, 3.5, 4.5};
    auto [a, b, c, d] = t;
    std::cout << a << b << c << d << std::endl;
    return 0;
}
```

Явно распаковать кортеж

### Задание 4 **(2)**

*В примере приведены четыре различных объявления вектора.*
*Три из них допустимы в С++, начиная со стандарта 2017 года. Два из
них допустимы, начиная со стандарта 2011 года. Объясните, чем
отличаются допустимые объявления от недопустимых.*
```
std::vector <int> v(100);
std::vector v(100);
std::vector <int> v(100, 0);
std::vector v(100, 0);
```

Объявления (1) и (3) допустимы начиная с C++98 (соответственно в C++11 и C++17 тоже допустимы), так как тип шаблона int указан явно в угловых скобках <>.  
Объявления (2) и (4) допустимы только начиная с C++17, так как используют механизм CTAD (Class Template Argument Deduction) — автоматический вывод параметров шаблона класса из аргументов конструктора. До C++17 компилятор не мог определить, что std::vector v(100) означает std::vector<int> v(100).

Различие между (1) и (3):  
std::vector<int> v(100); — создаёт вектор из 100 элементов со значениями по умолчанию (для int это 0).  
std::vector<int> v(100, 0); — создаёт вектор из 100 элементов, явно инициализированных значением 0.  
В данном случае результат одинаковый, но значения по умолчанию могут отличаться от явно указанного.  

### Задание 5 **(3)**

*Напишите программу с использованием кортежей С++.*

*В файле input.txt в первой строке записано число* **n**, *и далее в* **2n**
*строках информационные записи о* **n** автомобилях. Каждая запись
состоит из двух строк: в первой строке записана марка автомобиля, во
второй строке через пробел три целых числа: год выпуска, пробег,
цена.*

*Требуется вывести в файл output.txt ту же информацию в таком же
формате, но все записи должны быть отсортированы по возрастанию
цены.*

*В ходе решения необходимо создать вектор из кортежей, упорядочить
его в нужном порядке и вывести ответ в файл. Для ввода и вывода
можно использовать потоки.*

*Ниже приведен пример использования потоков для ввода и вывода в файлы.*
```
#include <fstream>
#include <string>
int main () {
    std::ifstream in("input.txt");
    std::ofstream out("output.txt");
    std::string s;
    getline(in, s);
    out << s;  
    return 0;
}
```

05.cpp

```
#include <iostream>
#include <fstream>
#include <vector>
#include <tuple>
#include <string>
#include <algorithm>

int main() {
    std::ifstream in("input.txt");
    std::ofstream out("output.txt");

    int n;
    in >> n;
    in.ignore();

    std::vector<std::tuple<std::string, int, int, int>> cars;

    for (int i = 0; i < n; i++) {
        std::string brand;
        int year, mileage, price;
        std::getline(in, brand);
        in >> year >> mileage >> price;
        in.ignore();
        cars.push_back(std::make_tuple(brand, year, mileage, price));
    }

    std::sort(cars.begin(), cars.end(), [](const auto& a, const auto& b) {
        return std::get<3>(a) < std::get<3>(b);
    });

    out << n << std::endl;
    for (const auto& car : cars) {
        out << std::get<0>(car) << std::endl;
        out << std::get<1>(car) << " " << std::get<2>(car) << " " << std::get<3>(car) << std::endl;
    }

    return 0;
}
```

input.txt

<img width="225" height="138" alt="image" src="https://github.com/user-attachments/assets/9291505a-e4fd-41e0-8057-a5a50e67ea7f" />

output.txt

<img width="202" height="128" alt="image" src="https://github.com/user-attachments/assets/2a85d685-a0b1-4e2d-a494-d1ed057253de" />

Используем `std::ifstream` для чтения из файла. После считывания числа n вызываем `in.ignore()`, чтобы пропустить символ перехода на новую строку, иначе `std::getline` считает пустую строку.  
Данные об автомобилях хранятся в векторе кортежей `std::tuple<std::string, int, int, int>`, где элементы кортежа — это марка, год, пробег и цена.  
Используем `std::sort` с лямбда-функцией. Сравниваем кортежи по элементу с индексом 3 (цена) с помощью `std::get<3>`.  
Используем `std::ofstream` для записи в файл. Проходим по отсортированному вектору циклом `for (const auto& car : cars)` и выводим элементы кортежа через `std::get`.  

### Задание 6 **(3)**

*Напишите шаблонную функцию*
```auto range(const T &container)``` *для нахождения размаха ряда
чисел в произвольном контейнере.* 

*Размахом называется разность
между максимальным и минимальным значением.*

*Проверьте ее
работу с контейнерами* **list**, **vector**, **set** *и типами* **int** *и* **double**.
```
#include <iostream>
#include <vector>
#include <set>
#include <list>
int main () {
    std::vector v1 ={1, 2, 3, 4, 5};
    std::vector v2 ={1.1, 2.2, 3.3, 4.4, 5.5};
    std::cout << range(v1) << ' ' << range(v2) << std::endl;
    std::set s1 ={1 , 2, 3 , 4, 5};
    std::set s2 ={1.1 , 2.2 , 3.3 , 4.4 , 5.5};
    std::cout << range (s1) << ' ' << range(s2) << std::endl;
    std::list l1 = {1, 2, 3, 4, 5};
    std::list l2 = {1.1, 2.2, 3.3, 4.4, 5.5};
    std::cout << range (l1) << ' ' << range(l2) << std::endl;
    return 0;
}
```

```
#include <iostream>
#include <vector>
#include <set>
#include <list>
#include <algorithm>

template <typename T>
auto range(const T &v) {
    auto min_it = std::min_element(v.begin(), v.end());
    auto max_it = std::max_element(v.begin(), v.end());
    return *max_it - *min_it;
}

int main () {
    std::vector v1 ={1, 2, 3, 4, 5};
    std::vector v2 ={1.1, 2.2, 3.3, 4.4, 5.5};
    std::cout << range(v1) << ' ' << range(v2) << std::endl;
    std::set s1 ={1 , 2, 3 , 4, 5};
    std::set s2 ={1.1 , 2.2 , 3.3 , 4.4 , 5.5};
    std::cout << range (s1) << ' ' << range(s2) << std::endl;
    std::list l1 = {1, 2, 3, 4, 5};
    std::list l2 = {1.1, 2.2, 3.3, 4.4, 5.5};
    std::cout << range (l1) << ' ' << range(l2) << std::endl;
    return 0;
}
```

<img width="69" height="67" alt="image" src="https://github.com/user-attachments/assets/4241359c-c070-41b2-9076-0071275ca458" />

### Задание 7 **(3)**

*Рассмотрите две следующие шаблонные функции.*

* *Есть ли различия в результатах их работы?*
* *Есть ли различия в способе выполнения?*
* *Чем вторая функция лучше первой?*
* *Чем первая функция лучше второй?*
* *Являются ли эти функции рекурсивными?*

*Напишите пример программы, использующий эти функции.
Обратите внимание, что* ```__attribute__((always_inline))``` *является
специфическим атрибутом компилятора gcc. Если вы используете
другой компилятор, то можно заменить этот атрибут на ключевое
слово* **inline**.
```
constexpr __attribute__(( always_inline )) T ipow(T x){
    if constexpr (N == 1)
        return x;
    else if constexpr (N % 2 == 0)
        return ipow<N/2>(x*x);
    else
        return ipow<N/2>(x*x) * x ;
}
```
```
template < typename T>
constexpr inline T ipow (int N, T x){
    if (N == 1)
        return x;
     else if (N % 2 == 0)
        return ipow(N/2, x*x);
     else
        return ipow (N/2 , x*x) * x;
}
```

Результаты одинаковые для одинаковых входных данных. Обе функции вычисляют x^N используя алгоритм возведения в степень.

Различия в способе выполнения двух функций:
* Параметр N. В первой функции N является константой времени компиляции. Во второй функции N — это обычная переменная времени выполнения, передаваемая как аргумент функции.
* Ветвление. В первой функции используется if constexpr, благодаря которому ветви условного оператора вычисляются на этапе компиляции — компилятор выбирает только одну нужную ветку и отбрасывает остальные. Во второй функции используется обычный if, поэтому ветви вычисляются на этапе выполнения программы.
* Рекурсия. В первой функции рекурсия разворачивается на этапе компиляции и в итоговом исполняемом коде рекурсивных вызовов фактически нет. Во второй функции рекурсия выполняется на этапе выполнения программы через обычные рекурсивные вызовы.
* Производительность. Первая функция работает максимально быстро, так как весь код разворачивается inline на этапе компиляции. Вторая функция работает медленнее, потому что каждый рекурсивный вызов создаёт новый кадр стека и требует времени на передачу управления.

Вторая функция более гибкая: параметр N может быть переменным, вычисленным во время выполнения программы.  
Первая функция требует, чтобы N было известно на этапе компиляции.

Первая функция более производительная:  
* Вся рекурсия происходит на этапе компиляции.  
* Нет накладных расходов на вызовы функций.  
* Компилятор может оптимизировать код полностью.  
* Результат может быть вычислен на этапе компиляции, если x тоже constexpr.

Рекурсия:  
В функции 1 есть рекурсия, но она разворачивается на этапе компиляции благодаря if constexpr и шаблонным параметрам. В исполняемом коде рекурсивных вызовов не будет.  
Функция 2 рекурсивна, рекурсивные вызовы выполняются во время выполнения программы.  

Пример работы функций:

```
#include <iostream>
//f1
constexpr __attribute__((always_inline))
auto ipow_constexpr(auto x, int N) {
    if (N == 1)
        return x;
    else if (N % 2 == 0)
        return ipow_constexpr(x*x, N/2);
    else
        return ipow_constexpr(x*x, N/2) * x;
}

//f2
template <typename T>
constexpr inline T ipow_runtime(int N, T x) {
    if (N == 1)
        return x;
    else if (N % 2 == 0)
        return ipow_runtime(N/2, x*x);
    else
        return ipow_runtime(N/2, x*x) * x;
}

int main() {
    // f1
    constexpr auto result1 = ipow_constexpr(2.0, 10);
    std::cout << "2^10 = " << result1 << std::endl;  // 1024

    // f2
    int n = 10;
    auto result2 = ipow_runtime(n, 2.0);
    std::cout << "2^10 = " << result2 << std::endl;  // 1024

    // f2
    for (int i = 1; i <= 5; i++) {
        std::cout << "3^" << i << " = " << ipow_runtime(i, 3.0) << std::endl; // 3^1 - 3^5
    }

    return 0;
}
```

<img width="132" height="138" alt="image" src="https://github.com/user-attachments/assets/e17fb176-5563-471e-bd2c-c64d26fba95a" />

### Задание 8 **(3)**

*Запишите шаблонный класс* **numerator** *с одним шаблонным
параметром* **T**. 

*В классе должно быть одно открытое статическое поле*
```int count``` *и два скрытых поля* ```int id``` *и* ```T␣value``. 

*Поле* **id** *должно
хранить порядковый номер объекта. Первый созданный объект должен
получить номер 0, следующий — номер 1 и так далее.*

*Запишите методы для доступа к полям объекта и инициализирующий
конструктор с одним параметром типа* **T**. *В частности должен работать
следующий код.*
```
numerator x = 10 , y = 20;
std::cout << "x " << x.getid () << " " << x.getval() << std::endl;
std::cout << "y " << y.getid () << " " << y.getval() << std::endl;
std::vector<numerator<int>> x = {5, 4, 3, 2, 1};
```
*Для инициализации статического поля count после объявления класса
можно записать следующий код.*
```
template < typename T >
int numerator<T>::count = 0;
```
*В функции main создайте по нескольку объектов с несколькими
шаблонными параметрами. Проверьте, как работает нумерация. В
частности, является ли нумерация объектов с разными типами сквозной. Объясните результаты.*

```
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
```

<img width="311" height="204" alt="image" src="https://github.com/user-attachments/assets/9f57d1cf-f3d2-4241-ae63-6d7dc1e90991" />

Для каждого типа T существует своя независимая нумерация, начинающаяся с нуля, потому что статическое поле count создаётся отдельно для каждой специализации шаблона numerator<T>.

## Дополнительные задания

### Задание 1 **(5)**

*Запишите шаблонную структуру* ```comparator<T>``` 
*со статическим методом* ```bool is_equal(const T& a, const T& b)```.

*Эта структура предназначена для проверки объектов на равенство.* 
*При этом для указателей она должна безопасно сравнивать значения на которые указывает указатель.*

*Требуется учитывать случай, когда один или оба указателя равны* **nullptr**.

*Задачу необходимо выполнить с использованием частичной специализации.*

### Задание 2 **(5)**

*Запишите шаблонный класс* ```triplex``` *(тройка) по аналогии с классом* ```std::pair``` *стандартной библиотеки.*

### Задание 3 **(10)**

*Запишите шаблонный класс* ```dictionary<Tkey, Tvalue>``` *(словарь), который в общем случае хранит пары в* ```std::vector<std::pair<key, value>>```.

* *Класс должен содержать методы* ```add(k, v)``` и ```find(k)```.

* *Добавьте специализацию* ```dictionary<int, Tvalue>``` *(фиксируем первый параметр как int, оставляя Tvalue шаблонным), где для быстрого доступа используется обычный массив или std::vector<Tvalue>> по индексу ключа.*


