# Языки программирования
## Лабораторная работа 13

**Первые шесть заданий требуется выполнить на языке С++.**
### Задание 1 **(2)**

*Запишите класс* **box** *с тремя скрытыми полями типа с плавающей
точкой:* **length**, **widht**, **height**. *Добавьте в класс инициализирующий
конструктор и метод* **volume** *для вычисления объема коробки.*

*Добавьте в класс метод* **addr** *для вывода адреса объекта и адресов всех его полей.*

*Добавьте в класс метод* **print** для вывода размеров коробки.

*Проверьте работу методов.*

box.hpp

```
#include <iostream>
class box {
private:
    double length;
    double widht;
    double height;
public:
    box(double _length, double _widht, double _height) :
        length(_length), widht(_widht), height(_height) {
    }
    double volume();
    void addr();
    void print();
};
double box::volume() {
    return length * widht * height;
}
void box::addr() {
    std::cout << "Length = " << &length << std::endl;
    std::cout << "Widht = " << &widht << std::endl;
    std::cout << "Height = " << &height << std::endl;
}
void box::print() {
    std::cout << "Length = " << length << std::endl;
    std::cout << "Widht = " << widht << std::endl;
    std::cout << "Height = " << height << std::endl;
}
```

01.cpp

```c++
#include <iostream>
#include "box.hpp"
int main() {
    box a(10, 6, 3);
    a.addr();
    a.print();
    std::cout<< "Volume = " << a.volume() << std::endl;
    return 0;
}
```

<img width="186" height="138" alt="image" src="https://github.com/user-attachments/assets/c83a3f0c-4d34-4524-8846-0aa6a5358586" />

### Задание 2 **(2)**

*Запишите класс* **extbox**, *наследующий класс* **box**. *Добавьте в новый класс еще одно поле*
**thickness**. *Добавьте в класс инициализирующий конструктор. Переопределите метод* **volume**,
*чтобы объем коробки считался с учетом толщины.*

*Переопределите методы* **addr** и **print** *так, чтобы они работали со всеми полями класса наследника, но при этом
использовали методы класса предка.*

*Проверьте работу методов.*

extbox.hpp

```
#include "box.hpp"
class extbox : public box {
private:
    double thickness;
public:
    extbox(double _length, double _widht, double _height, double _thickness) :
        box(_length, _widht, _height), thickness(_thickness) {
    }
    double volume();
    void addr();
    void print();
};
double extbox::volume() {
    return (length - 2 * thickness) * (widht - 2 * thickness) * (height - 2 * thickness);
}
void extbox::addr() {
    box::addr();
    std::cout << "Thickness = " << &thickness << std::endl;
}
void extbox::print() {
    box::print();
    std::cout << "Thickness = " << thickness << std::endl;
}
```

02.cpp

```
#include <iostream>
#include "box.hpp"
#include "extbox.hpp"
int main() {
    extbox a(10, 8, 5, 1);
    a.addr();
    a.print();
    std::cout<< "Volume = " << a.volume() << std::endl;
    return 0;
}
```

<img width="207" height="165" alt="image" src="https://github.com/user-attachments/assets/2b64ae44-197e-401e-9d55-36801ecdc010" />

### Задание 3 **(2)**

*Создайте по два объекта классов* **box** и **extbox** *на стеке и в куче. Выведите адреса 
самих объектов и адреса их полей. Проверьте работу метода* **volume**.
*Найдите размер объектов. Нарисуйте расположение полей объектов в памяти.*

*В отчет запишите выводы.*

```
#include <iostream>
#include "box.hpp"
#include "extbox.hpp"
int main() {
    box a(10,6,3);
    extbox b(10,6,5,1);
    box *x = new box(10,6,5);
    extbox *y = new extbox(10,6,5,1);
    std::cout<< "&a = " << &a << std::endl;
    a.addr();
    std::cout<< "&b = " << &b << std::endl;
    b.addr();
    std::cout<< "x = " << x << std::endl;
    x->addr();
    std::cout<< "y = " << y << std::endl;
    y->addr();
    delete x;
    delete y;
    return 0;
}
```

<img width="238" height="306" alt="image" src="https://github.com/user-attachments/assets/9f37d522-ef1c-4130-8db7-a2bf2e7959e7" />

Выводы:

* Поля объектов box и extbox располагаются в памяти последовательно, начиная с полей базового класса и заканчивая полями наследника.  
* Объекты на стеке (a, b) имеют адреса в одной области памяти, а объекты в куче (x, y) — в совершенно другой, значительно удалённой от стека.  
* Адреса полей внутри одного объекта идут подряд с шагом, равным размеру типа double (8 байт).
* Объект extbox содержит все поля box плюс дополнительное поле, которое располагается в памяти сразу после полей базового класса.

### Задание 4 **(2)**

*Измените создание одного из объектов* **extbox** *так, чтобы он создавался в куче в куче через указатель на* **box**.
```
box *y = new extbox(10, 6, 3, 1);
```
*Найдите объемы коробок, используя метод* **volume**. *Проверьте, какие из методов были вызваны.*

*Как компилятор определяет из какого класса следует вызвать метод?*

*В отчет запишите выводы.*

<img width="146" height="81" alt="image" src="https://github.com/user-attachments/assets/54d41135-e064-4579-987d-8d917bed666c" />

```
#include <iostream>
#include "box.hpp"
#include "extbox.hpp"
int main() {
    box a(10,6,5);
    extbox b(10,6,5,1);
    box *x = new box(10,6,5);
    box *y = new extbox(10,6,5,1);
    std::cout << "a volume = " << a.volume() << std::endl;
    std::cout << "b volume = " << b.volume() << std::endl;
    std::cout << "x volume = " << x->volume() << std::endl;
    std::cout << "y volume = " << y->volume() << std::endl;
    delete x;
    delete y;
    return 0;
}
```

Выводы:

Связывание метода происходит на этапе компиляции по статическому типу переменной или указателя:
* a имеет тип box: вызывается box::volume().
* b имеет тип extbox: вызывается extbox::volume().
* x имеет тип box*: вызывается box::volume().
* y имеет тип box*: вызывается box::volume().

### Задание 5 **(2)**

*Измените класс* **box** *из предыдущего задания, сделав метод* **volume** *виртуальным.*

* *Проверьте, как изменились адреса объектов* **box** и **extbox** *и адреса их полей. 
Изменился ли размер объектов?*

* *Нарисуйте расположение полей объектов в памяти.*

* *Проверьте изменился ли вызываемый метод* **volume**.

*В отчет запишите выводы.*

box.hpp

```
#include <iostream>

class box {
protected:
    double length;
    double widht;
    double height;
public:
    box(double _length, double _widht, double _height) :
        length(_length), widht(_widht), height(_height) {
    }
    virtual double volume();
    void addr();
    void print();
};

double box::volume() {
    return length * widht * height;
}

void box::addr() {
    std::cout << "Length = " << &length << std::endl;
    std::cout << "Widht = " << &widht << std::endl;
    std::cout << "Height = " << &height << std::endl;
}

void box::print() {
    std::cout << "Length = " << length << std::endl;
    std::cout << "Widht = " << widht << std::endl;
    std::cout << "Height = " << height << std::endl;
}
```

05.cpp

```
#include <iostream>
#include "box.hpp"
#include "extbox.hpp"
int main() {
    box a(10,6,5);
    extbox b(10,6,5,1);
    box *x = new box(10,6,5);
    box *y = new extbox(10,6,5,1);
    std::cout << "&a = " << &a << " object size = " << sizeof(a) << std::endl;
    a.addr();
    std::cout << "&b = " << &b << " object size = " << sizeof(b) << std::endl;
    b.addr();
    std::cout << "box->volume() = " << b.box::volume() << std::endl;
    std::cout << "extbox->volume() = " << b.extbox::volume() << std::endl;
    return 0;
}
```

<img width="327" height="236" alt="image" src="https://github.com/user-attachments/assets/bd2049c0-5972-426f-afd3-8abc93589edb" />

Изменился размер и добавилось новое поле (указатель на таблицу виртуальных методов) в начале.
У каждого класса своя таблица виртуальных методов.

### Задание 6 **(3)**

*Напишите программу, в которой будет создаваться вектор из 8 объектов классов* **box** и **extbox**. 
*В векторе должны храниться указатели на объекты различных классов. Далее требуется упорядочить коробки
в векторе по возрастанию их объема.* *После сортировки программа должна выводить размеры коробок.*

```
#include <iostream>
#include <vector>
#include <algorithm>
#include "box.hpp"
#include "extbox.hpp"
int main() {
    std::vector<box*> boxes = {new box(10, 8, 3), new box(1, 1, 1), new box(20, 10 ,5), new box(8, 16, 16),
    new extbox(10, 10, 5, 1), new extbox(30, 18, 8, 3), new extbox(10, 10, 10, 2), new extbox(8, 8, 8, 3)};
    std::sort(boxes.begin(), boxes.end(), [](box *a, box *b){
                                                return a->volume() < b->volume();
    });

    for(auto b: boxes){
        b->print();
        std::cout << "volume = " << b->volume() << std::endl;
        std::cout << "-------------------" << std::endl;
    }
    for(auto b: boxes){
        delete b;
    }
    boxes.clear();
    return 0;
}
```

<img width="215" height="829" alt="image" src="https://github.com/user-attachments/assets/1aa84a38-7744-4160-a430-7bc6dd1db6fc" />

### Задание 7 **(4)**

*Запишите класс* **contents** *с полями* **price** и
**fragility**. *Добавьте в класс инициализирующий конструктор и виртуальный метод* **delivery_price**. *Реализация 
метода может быть произвольной, но при этом она должна разумно следовать из названия.*
*Добавьте метод* **addr**, *работающий как в предыдущих заданиях*.

* *Создайте класс* **package**, *унаследовав его от классов* **extbox** и **contents**.
*Добавьте в класс инициализирующий конструктор.*
*Переопределите метод* **delivery_price**, *чтобы учесть размеры коробки.*
*Переопределите метод* **addr**, *чтобы он выводил все адреса полей посылки.*

* *Создайте объект класса* **package** *в куче и на стеке. Выведите адреса полей.
Найдите размер объекта. Нарисуйте расположение полей объекта в памяти.*

* *Создайте три указателя типа* **box**, **extbox**, **contents** *и присвойте им
указатель на созданный объект типа* **package**. *Выведите адреса, хранящиеся в указателях.*

* *Поясните, какие сложности могут возникнуть с реализацией множественного наследования в эффективном компилируемом языке, таком как С++*

*В отчет запишите выводы.*

07.cpp

```
#include <iostream>
#include "box.hpp"
#include "extbox.hpp"
#include "contents.hpp"
#include "package.hpp"

int main() {
    package pkg_stack(10, 8, 5, 1, 100, true);
    std::cout << "&pkg_stack = " << &pkg_stack << " size = " << sizeof(pkg_stack) << std::endl;
    pkg_stack.addr();
    std::cout << "delivery_price = " << pkg_stack.delivery_price() << std::endl;

    std::cout << std::endl;

    package *pkg_heap = new package(10, 8, 5, 1, 100, true);
    std::cout << "pkg_heap = " << pkg_heap << " size = " << sizeof(*pkg_heap) << std::endl;
    pkg_heap->addr();
    std::cout << "delivery_price = " << pkg_heap->delivery_price() << std::endl;

    std::cout << std::endl;

    box *p_box = pkg_heap;
    extbox *p_extbox = pkg_heap;
    contents *p_contents = pkg_heap;

    std::cout << "box* = " << p_box << std::endl;
    std::cout << "extbox* = " << p_extbox << std::endl;
    std::cout << "contents* = " << p_contents << std::endl;

    delete pkg_heap;
    return 0;
}
```

contents.hpp

```
#include <iostream>

class contents {
private:
    int price;
    bool fragility;
public:
    contents(int _price, bool _fragility) :
        price(_price), fragility(_fragility) {
    }
    virtual double delivery_price();
    virtual void addr();
};

double contents::delivery_price() {
    return 0;
}

void contents::addr() {
    std::cout << "Price = " << &price << std::endl;
    std::cout << "Fragility = " << &fragility << std::endl;
}
```

package.hpp

```
#include "extbox.hpp"
#include "contents.hpp"

class package : public extbox, public contents {
public:
    package(double _length, double _widht, double _height,
            double _thickness, int _price, bool _fragility) :
        extbox(_length, _widht, _height, _thickness),
        contents(_price, _fragility) {
    }
    double delivery_price() override {
        double volume = extbox::volume();
        double base_price = contents::delivery_price();
        return base_price + volume * 0.01;
    }
    void addr() {
        extbox::addr();
        contents::addr();
    }
};
```

<img width="308" height="359" alt="image" src="https://github.com/user-attachments/assets/769fe3f6-f803-4004-85f9-485d3a02300e" />

Выводы:

Размер объекта package равен сумме размеров всех полей базовых классов плюс два указателя на таблицы виртуальных методов — по одному для каждого базового класса с виртуальными функциями.

Расположение полей в памяти идёт последовательно: сначала поля первого базового класса (extbox, который сам наследует box), затем поля второго базового класса (contents).

Указатели разных типов на один и тот же объект имеют разные значения:  
box* и extbox* указывают на начало объекта (адрес совпадает с адресом объекта)  
contents* указывает на смещение внутри объекта, где начинаются поля contents (после полей extbox)

Сложности множественного наследования в C++:  
Если два базовых класса наследуются от одного общего предка, поля предка дублируются  
Если оба базовых класса имеют метод с одинаковым именем, нужно явно указывать, какой метод вызывать (через base_class::method())  
Указатель на производный класс не всегда совпадает с указателем на базовый класс, что усложняет приведение типов  
Каждый базовый класс со своими виртуальными методами добавляет свой указатель на таблицу виртуальных функций, увеличивая размер объекта

### Задание 8 **(3)**

*Напишите программу, в которой объявите вектор из указателей типа* **box**. *Создайте несколько объектов разных типов*
**box**, **extbox**, **package** *и занесите указатели на них в вектор.
Напишите программу, которая найдет количество объектов каждого из типов в векторе.*

*В отчет запишите пояснения к работе программы.*

```
#include <iostream>
#include <vector>
#include "package.hpp"

int main() {
    std::vector<box*> boxes;

    box *b1 = new box(10, 6, 3);
    box *b2 = new box(8, 8, 8);
    extbox *eb1 = new extbox(10, 8, 5, 1);
    extbox *eb2 = new extbox(12, 10, 6, 2);
    package *p1 = new package(10, 8, 5, 1, 100.0, true);
    package *p2 = new package(15, 12, 8, 1.5, 200.0, false);

    boxes.push_back(b1);
    boxes.push_back(b2);
    boxes.push_back(eb1);
    boxes.push_back(eb2);
    boxes.push_back(p1);
    boxes.push_back(p2);

    int box_count = 0;
    int extbox_count = 0;
    int package_count = 0;

    for (box* b : boxes) {
        if (dynamic_cast<package*>(b)) {
            package_count++;
        } else if (dynamic_cast<extbox*>(b)) {
            extbox_count++;
        } else {
            box_count++;
        }
    }

    std::cout << "How many objs:" << std::endl;
    std::cout << "box: " << box_count << std::endl;
    std::cout << "extbox: " << extbox_count << std::endl;
    std::cout << "package: " << package_count << std::endl;

    for (box* b : boxes) {
        delete b;
    }

    return 0;
}
```

<img width="130" height="81" alt="image" src="https://github.com/user-attachments/assets/3f10c9ae-d630-4816-853e-bfcc66f12afc" />

Благодаря виртуальным методам, при вызове volume() или delivery_price() через указатель box* будет вызван метод фактического типа объекта.  
Сначала проверяем package (наиболее производный класс), потом extbox, потом box. Если проверить extbox первым, он также сработает для package, так как package наследуется от extbox.

## Дополнительные задания

### Задание 1 **(2)**

*Напишите программу  в которой будет объявляться объект класса* **string**
*стандартной библиотеки. Выведите адрес самого объекта и первого символа этой строки.
Сравните адреса. Дайте объяснение полученным результатам.*

### Задание 2 **(5)**

*Перепишите программу из задания с множественным наследованием на Python.*

### Задание 3 **(6)**

*Напишите любой класс с тремя виртуальными функциями. Создайте объект этого класса
в куче через указатель. Запишите вызовы этих функций. Рассмотрите ассемблерный код и опишите, как
происходит процесс вызова этих функций.*

### Задание 4 **(6)**

*Напишите пример четырех классов с множественным наследованием, 
иллюстрирующий проблему ромба. Каждый из классов должен вводить новые поля. Выведите адреса полей,
адрес объекта, размер объекта и нарисуйте расположение полей в памяти.*

* *Поясните, какие сложности могут возникнуть с реализацией множественного наследования в эффективном компилируемом языке, таком как С++
в связи с проблемой ромба.*

### Задание 5 **(6)**

*Повторите выполнение предыдущего задания, сделав наследование виртуальным.*

### Задание 6 **(15)**

*С использованием примеров сравните объектные модели языков С++ и Java. Какую роль объектной модели в Java играют интерфейсы?
Как можно задавать аналогичные интерфейсам конструкции на С++? Запишите любой пример с нсколькими
интерфейсами на Java и перепишите этот пример на C++.*

### Задание 7 **(15)**

*Числовая последовательность – последовательность значений, причем значение каждого элемента зависит от 
одного или более предыдущих членов. Например, в арифметической прогрессии значение следующего элемента 
определяется путем сложения, а в геометрической – путем умножения. В любом случае 
в последовательности должен существовать способ определения первого (первых) членов последовательности, 
а также способ определения следующих элементов.*

*Арифметическая прогрессия задается первым элементом и шагом. Геометрическая – первым элементом 
и множителем. Последовательность Фибоначчи – двумя первыми элементами. Каждый следующий элемент
в последовательности Фибоначчи равен сумме двух предыдущих.*

*Запишите класс* **progression** *с конструктором и двумя методами* **first** и **next**.
*Запишите три дочерних класса для трех видов прогрессии так, чтобы функция* **main** при работе
трижды выводила следующие последовательности.*
```
1 3 5 7 9 11 13 15 17 19 21
1 2 4 8 16 32 64 128 256 512 1024
1 1 2 3 5 8 13 21 34 55 89
```
*Функция* **main** *должна выглядеть следующим образом. Менять ее нельзя.*
```
int main() {
    progression *p[3];
    p[0] = new arithmetic_progression(1, 2);
    p[1] = new geometric_progression(1, 2);
    p[2] = new fibonacci_progression(1, 1);
    for (int i = 0; i < 3; i++) {
        for (auto x: p) {
            std::cout << x->first();
            for (int j = 0; j < 10; j++) {
                std::cout << ' ' << x->next();
            }
            std::cout << std::endl;
        } 
    }
    for (int i = 0; i < 3; i++) {
        delete p[i];
    } 
    return 0;
}
```

### Задание 8 **(15)**

*Перепишите программу из предыдущего задания на Python.*

