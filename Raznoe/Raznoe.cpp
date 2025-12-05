
#include <iostream>

class A {
public:
    int data;
    A() { data = 42; }
};

class B :  public A {};
class C :  public A {};

class D : public B, public C {};

int main() {
   B obj;
   C obj2;
    obj.B::data = 30;
    obj2.C::data = 15;

    std::cout << obj.B::data<<" ";
    std::cout << obj.C::data;
}
























//#include <iostream>
//#include <cmath>
//
//class Point {
//    double x_, y_;
//public:
//    // конструктор с параметрами
//    explicit Point(double x = 0, double y = 0) : x_(x), y_(y) {}
//    // геттеры
//    double getX() const { return x_; }
//    double getY() const { return y_; }
//    // установить значения точки (сеттер через числа)
//    void setCoords(double x, double y) {
//        x_ = x; y_ = y;
//    }
//    // оператор присваивания копированием
//    Point& operator=(const Point& other) {
//        x_ = other.x_; y_ = other.y_;
//        return *this;
//    }
//    // перегрузка оператора ==
//    bool operator==(const Point& other) const {
//        return x_ == other.x_ && y_ == other.y_;
//    }
//    // найти расстояние между точками
//    double getDistance(const Point& other) const {
//        // возведение в степень: pow(a, n) , n - степень
//        return sqrt(
//            (x_ - other.x_) * (x_ - other.x_) +
//            (y_ - other.y_) * (y_ - other.y_)
//        );
//    }
//    // перегрузка оператора << (не является членом класса)
//    friend std::ostream& operator<<(std::ostream& os, const Point& point) {
//        return os << "(" << point.x_ << "," << point.y_ << ")";
//    }
//    // перегрузка оператора << (является членом класса)
//    std::ostream& operator<<(std::ostream& os) {
//        return os << "(" << x_ << "," << y_ << ")";
//    }
//};
//
//class Shape {
//    Point gravity_center_;
//public:
//    Shape(const Point& p = Point(0, 0)) : gravity_center_(p) {}
//    void moveShape(const Point& other) { gravity_center_ = other; }
//    virtual ~Shape() {} // ОБЯЗАТЕЛЬНО VIRTUAL
//    virtual 
//
//};
//
//// окружность
//class Circle : public Shape {
//private:
//    double r_;
//    Point p_;
//public:
//    Circle(const Point& p = Point(0, 0), double r = 1) : p_(p), r_(r) {
//        Shape(p_);
//    }
//};
//
//// прямоугольник
//class Rectangle : public Shape {
//
//};
//
//// треугольник
//class Triangle : public Shape {
//
//};
//
//
//int main() {
//    Circle c;
//    return 0;
//}

//#include <iostream>
//
//class A {
//public:
//    int data;
//    A() { data = 42; }
//};
//
//class B : public A {};
//class C : public A {};
//
//class D : public B, public C {};
//
//int main() {
//    D obj;


//здесь есть правило пяти (на основе вектора)
//#include <iostream>
//#include <string>
//#include <memory>
//#include <algorithm>
//#include <vector>
//#include <locale>
//
//
//
//
//
//class Book {
//private:
//    std::string title_;
//    int year_;
//public:
//    Book(const std::string& title, int year = 0) : title_(title), year_(year) {}
//    ~Book() {}
//
//
//
//    Book(const Book& other) : title_(other.title_), year_(other.year_) {}
//    Book& operator=(const Book& other) {
//        if (this != &other) {
//            title_ = other.title_;
//            year_ = other.year_;
//        }
//    }
//
//    Book(Book&& other) noexcept : title_(std::move(other.title_)), year_(other.year_) {}
//    Book& operator=(Book&& other) noexcept {
//        title_ = std::move(other.title_);
//        year_ = other.year_;
//        return *this;
//    }
//
//
//
//    std::string getTitle() const { return title_; }
//    int getYerar() const { return year_; }
//
//    friend std::ostream& operator<<(std::ostream& os, const Book& b) {
//
//        os << b.title_ << " " << b.year_ << '\n';
//
//        return os;
//    }
//    bool operator==(const Book& other) const {
//        return  this->getTitle() == other.getTitle() && this->getYerar() == other.getYerar();
//
//    }
//
//};
//
//class Library {
//
//private:
//    std::vector<std::unique_ptr<Book>> books;
//public:
//
//    Library() = default;
//    Library(const Library& other) = delete;
//    Library& operator=(const Library& other) = delete;
//    Library(Library&& other) = default;
//    Library& operator=(Library&& other) = default;
//
//    void addBook(std::unique_ptr<Book> b) {
//
//        books.push_back(std::move(b));
//    }
//
//
//    friend std::ostream& operator<<(std::ostream& os, const Library& b) {
//
//        for (size_t i = 0; i < b.books.size(); ++i) {
//
//
//            os << *b.books[i] << '\n';
//
//
//        }
//        return os;
//    }
//
//    void removeBook(const Book& b) {
//
//        auto it = std::find_if(books.begin(), books.end(), [b](std::unique_ptr<Book>& book) { return b == *book;  });
//
//        if (it != books.end()) {
//            std::cout << "Yдалениe элемента: " << **it;
//            books.erase(it);
//
//        }
//        else {
//            std::cout << "Книги нет в наличии." << std::endl;
//        }
//    }
//
//
//    void sortBooks() {
//        std::sort(books.begin(), books.end(), [](const std::unique_ptr<Book>& b1, const std::unique_ptr<Book>& b2) {
//            return b1->getTitle() < b2->getTitle();  });
//    }
//
//
//
//
//};
//
//int main() {
//    setlocale(LC_ALL, "ru");
//
//    Library l;
//    l.addBook(std::make_unique<Book>("WWW", 2024));
//    l.addBook(std::make_unique<Book>("RRR", 2025));
//    l.addBook(std::make_unique<Book>("AAA", 1988));
//
//    //l.removeBook(Book("AAA", 2025));
//
//   /* std::cout << l;
//
//    l.sortBooks();
//
//    std::cout << "Отсортированный массив: " << l << std::endl;*/
//
//    Library l2 = std::move(l);
//
//    std::cout << l2 << std::endl;
//
//
//    return 0;
//
//}


  


   


//vector добавить, удалить, найти, отсортировать
//#include <iostream>
//#include <string>
//#include <memory>
//#include <algorithm>
//#include <vector>
//#include <locale>
//
//
//
//
////оператор присваивания в каких случаях
//class Book {
//private:
//    std::string title_;
//    int year_;
//public:
//    Book(const std::string& title, int year) : title_(title), year_(year) {}
//    ~Book() {}
//
//    std::string getTitle() const { return title_; }
//    int getYerar() const { return year_; }
//
//    friend std::ostream& operator<<(std::ostream& os, const Book& b) {
//
//        os << b.title_ << " " << b.year_ << '\n';
//
//        return os;
//    }
//    bool operator==(const Book& other) const {
//        return  this->getTitle() == other.getTitle() && this->getYerar() == other.getYerar();
//
//    }
//
//    /*bool operator<(const Book& other) {
//
//        return this->title_ < other.title_;
//
//    }*/
//
//};
//
//class Library {
//
//private:
//    std::vector<std::unique_ptr<Book>> books;
//public:
//
//    void addBook(std::unique_ptr<Book> b) {
//
//        books.push_back(std::move(b));
//    }
//
//
//    friend std::ostream& operator<<(std::ostream& os, const Library& b) {
//
//        for (size_t i = 0; i < b.books.size(); ++i) {
//
//
//            os << *b.books[i] << '\n';
//
//
//        }
//        return os;
//    }
//
//    void removeBook(const Book& b) {
//
//        auto it = std::find_if(books.begin(), books.end(), [b](std::unique_ptr<Book>& book) { return b == *book;  });
//
//        if (it != books.end()) {
//            std::cout << "Yдалениe элемента: " << **it;
//            books.erase(it);
//
//        }
//        else {
//            std::cout << "Книги нет в наличии." << std::endl;
//        }
//    }
//
//
//    void sortBooks() {
//        std::sort(books.begin(), books.end(), [](std::unique_ptr<Book>& b1, std::unique_ptr<Book>& b2) {
//            return b1->getTitle() < b2->getTitle();  });
//    }
//
//
//
//
//};
//
//int main() {
//    setlocale(LC_ALL, "ru");
//
//    Library l;
//    l.addBook(std::make_unique<Book>("WWW", 2024));
//    l.addBook(std::make_unique<Book>("RRR", 2025));
//    l.addBook(std::make_unique<Book>("AAA", 1988));
//
//    //l.removeBook(Book("AAA", 2025));
//
//    std::cout << l;
//
//    l.sortBooks();
//
//    std::cout << "Отсортированный массив: " << l << std::endl;
//
//
//
//    return 0;
//
//}






//обычный массив динамический (не вектор)
//#include <iostream>
//#include <string>
//#include <memory>
//#include <algorithm>
//
//
//
//
////оператор присваивания в каких случаях
//class Base {
//private:
//    int* ptr;
//    size_t size_;
//
//
//public:
//    Base(size_t size = 0) : size_(size) {
//        ptr = new int[size];
//
//        std::fill(ptr, ptr + size, 0);
//
//    }
//
//    ~Base() {
//        delete[] ptr;
//    }
//
//    size_t getSize() const { return size_; }
//
//    void addElemens() {
//
//        for (size_t i = 0; i < size_; i++) {
//
//            ptr[i] = i;
//        }
//    }
//
//    Base(const Base& other) {
//
//        this->size_ = other.size_;
//        this->ptr = new int[size_];
//        for (size_t i = 0; i < size_; i++) {
//            ptr[i] = other.ptr[i];
//        }
//    }
//
//    Base& operator=(const Base& other) {
//        if (this != &other) {
//            delete[] this->ptr;
//            this->size_ = 0;
//            this->size_ = other.size_;
//            ptr = new int[size_];
//            for (size_t i = 0; i < other.size_; i++) {
//                ptr[i] = other.ptr[i];
//            }
//        }
//        return *this;
//    }
//
//    void print(const Base& b) {
//        for (size_t i = 0; i < b.size_; i++) {
//            std::cout << b.ptr[i] << '\n';
//        }
//
//    }
//
//
//    friend std::ostream& operator<<(std::ostream& os, const Base& b) {
//
//        for (size_t i = 0; i < b.size_; ++i) {
//            os << b.ptr[i];
//            if (i < b.size_ - 1) {
//                os << " ";
//            }
//        }
//        return os;
//    }
//};
//
//int main() {
//    setlocale(LC_ALL, "ru");
//
//    Base b1(5);
//    b1.addElemens();
//    Base b2 = b1;
//    std::cout << b2;
//
//
//    //b2.print(b2);
//
//    return 0;
//
//}




// для чего virtual 
//class Base {
//public:
//	virtual void show() {
//		std::cout << "A";
//	}
//};
//
//class Derives : public Base {
//public:
//	void show() override {
//		std::cout << "B";
//	}
//
//};
//
//
//
//int main() {
//	setlocale(LC_ALL, "ru");
//
//	Base* b = new Derives();
//	b->show();
//	delete b;
//
//}
//

//Фигуры
//#include<iostream>
//#include <vector>
//
//
//class Figure {
//public:
//	virtual double square() = 0;
//
//
//};
//
//class Circle : public Figure {
//private:
//	double radius_;
//	const double Pi_ = 3.14;
//	 
//public:
//	Circle(double radius=0) : radius_(radius) {}
//
//	double square() override {
//      
//		return (radius_ * radius_) * Pi_;
//	}
//};
//
//class Rectangle : public Figure{
//	
//private:
//	double width_;
//	double length_;
//
//public:
//	Rectangle(double width=0, double length=0) : width_(width), length_(length){}
//
//	double square() override {
//		return width_ * length_;
//	}
//};
//
//class Triangle : public Figure {
//private:
//	const double number_ = 0.5;
//	double height_;
//	double baseSize_;
//
//public:
//	Triangle(double height=0, double baseSize=0) : height_(height), baseSize_(baseSize){}
//
//	double square() override {
//		return number_ * (height_ * baseSize_);
//	}
//};
//
//class Showfigure {
//public:
//	void showFigure(const std::vector<std::unique_ptr<Figure>>& fig) {
//		
//
//		for (const auto& figure : fig) {
//			if (dynamic_cast<Circle*>(figure.get())) {
//				std::cout <<"Площадь круга: " << figure->square()<<std::endl;
//			}
//			else if (dynamic_cast<Rectangle*>(figure.get())) {
//				std::cout << "Площадь прямоугольника : " << figure->square()<< std::endl;
//			}
//			else if (dynamic_cast<Triangle*> (figure.get())) {
//				std::cout << "Площадь треугольника : " << figure->square()<<std::endl;
//			}
//		}
//	}
//};
//	
//int main() {
//	setlocale(LC_ALL, "ru");
//
//	std::vector<std::unique_ptr<Figure>> fig;
//	fig.push_back(std::make_unique<Circle>(5));
//	fig.push_back(std::make_unique<Rectangle>(10, 15));
//	fig.push_back(std::make_unique<Triangle>(20, 10));
//
//	Showfigure sh;
//	sh.showFigure(fig);
//
//
//
//}

//Book, Library
//#include <iostream>
//#include <vector>
//#include <algorithm>
//
//class Book {
//private:
//	std::string title_;
//	std::string author_;
//	int year_;
//
//public:
//	Book(const std::string& title, const std::string& author, int year=0) : title_(title), author_(author), year_(year){}
//
//	void print() {
//		std::cout << title_ << " " << author_ << " " << year_ << std::endl;
//	}
//
//	std::string getTitle() const {
//		return title_;
//	}
//
//	std::string getAuthor() const {
//		return author_;
//	}
//
//	int getYear() const {
//		return year_;
//	}
//
//};
//
//
//class Library {
//private:
//	std::vector<Book> books;
//
//public:
//	void addBook(const Book& b) {
//
//		books.push_back(b);
//	}
//
//	void showBooks() {
//
//		for (const auto& book : books) {
//			std::cout << book.getTitle()<<" "<<book.getAuthor() <<" "<< book.getYear() << std::endl;
//		}
//	}
//
//
//	int findBook(const std::string& name) {
//
//		for (const auto& book : books) {
//
//			if (book.getTitle() == name) {
//				return -1;
//			}
//
//		}
//		return 0;
//	}
//
//
//	int findBook2(const std::string& name) {
//		auto it = find_if(books.begin(), books.end(), [&name](const auto& book) {
//			return book.getTitle() == name;
//
//		});
//
//		if (it != books.end()) {
//			return std::distance(books.begin(), it);
//		}
//		return -1;
//		
//	}
//
//};
//
//
//int main()
//{
//	setlocale(LC_ALL, "ru");
//
//	Book b1("AAA", "BBB", 1951);
//	Book b2("ZZZ", "NNN", 1977);
//	Book b3("SSS", "NNN", 1977);
//	
//	Library l;
//	l.addBook(b1);
//	l.addBook(b2);
//	l.addBook(b3);
//	l.showBooks();
//	/*int rezultFindBook=l.findBook("AAA");
//	std::cout <<"Результат поиска: "<< rezultFindBook<<std::endl;*/
//
//	int rezultFindBook2=l.findBook2("ZZZ");
//	std::cout << "Результат поиска: " << rezultFindBook2 << std::endl;
//}



// <<, ==
//class Test {
//
//	std::string name_;
//	int price_ = 0;
//
//public:
//
//	Test(const std::string& name, int price) : name_(name), price_(price) {}
//
//	friend std::ostream& operator<<(std::ostream& os, Test t) {
//		os << t.name_ << " " << t.price_;
//
//		return os;
//	}
//
//	bool operator==(const Test& other) {
//		return name_ == other.name_ || price_ == other.price_;
//	}
//
//};
//
//
//int main()
//{
//	Test t1("AAA", 500);
//	Test t2("BBB", 700);
//
//	std::cout << t1 << " " << t2 << std::endl;
//
//	std::cout << (t1 == t2) << std::endl;
//
//}


// оператор +
//class Point {
//private:
//	int x_, y_;
//
//public:
//	Point(int x, int y) : x_(x), y_(y) {}
//
//	Point operator+(const Point& other) {
//		return Point(x_ + other.x_, y_ + other.y_);
//	}
//
//	void print() {
//		std::cout << "x=" << x_ << "  " << "y=" << y_ << std::endl;
//	}
//
//	friend std::ostream& operator<<(std::ostream& os, Point& p) {
//		os << "x=" << p.x_ << " " << "y=" << p.y_;
//
//		return os;
//	}
//};
//
//
//
//
//
//int main() {
//	setlocale(LC_ALL, "ru");
//
//	Point p1(2, 4);
//	Point p2(3, 7);
//
//	Point p3 = p1 + p2;
//	p3.print();
//	std::cout << p3;
//
//
//}
//

//оператор присваивания копированием
//#include <iostream>
//#include <string>
//using namespace std;
//
//class Point {
//    string z_;
//    int* ptr;
//public:
//    Point(const std::string& z, int a) : ptr(new int(a)), z_(z) {}
//    ~Point() {
//        delete ptr;
//    }
//
//    Point& operator=(const Point& other) {
//
//        if (this != &other) {
//            this->z_ = other.z_;
//            delete ptr;
//            ptr = new int(*other.ptr);
//        }
//        return *this;
//    }
//
//    friend ostream& operator << (ostream& os, Point& p) {
//
//        os << p.z_ << " " << *p.ptr << std::endl;
//        return os;
//    }
//
//
//};
//
//int main() {
//    setlocale(LC_ALL, "ru");
//
//    Point p1("Hello!", 5);
//    Point p2("By!", 7);
//
//    p1 = p2;
//
//    std::cout << p1 << std::endl;
//    std::cout << p2 << std::endl;
//}




////конструктор копирования
//class MyClass {
//	char* data;  // raw pointer
//public:
//	MyClass(const MyClass& other) : data(nullptr) {  // Явный copy ctor
//		if (other.data) {
//			data = new char[strlen(other.data) + 1];
//			strcpy(data, other.data);  // Копируем данные
//		}
//	}
//	// + деструктор для delete[]
//};


// explicit
//#include <iostream>
//
//class Angle {
//
//public:
//	explicit Angle(double r) : rad(r) {}
//
//	double rad = 0;
//
//	void print() {
//		std::cout << rad;
//	}
//
//};
//
//void print(Angle a) {
//	std::cout << a.rad;
//}
//
//int main() {
//	Angle a = 45;//ошибка, потому что explicit
//	a.print();
//}


//const
//#include <iostream>
//using namespace std;
//
////объект объявлен const
//class Point {
//    int x;
//public:
//    Point(int a) : x(a) {}
//    int getX() { return x; }
//};
//
//int main() {
//    setlocale(LC_ALL, "ru");
//    const  Point p(10);
//    cout << p.getX() << std::endl; //выдает ошибку, потому что вызвать метод не сможем так как метод не const
//
//}

