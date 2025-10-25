/*class : class is the user defined data type

Syntax 

class class_name {
    private:

    protected:

    public:
        // member variables
        // member functions
}*/

/*#include<iostream>
using namespace std;

class test{
    int a, b; // member variables
public:
    void show(){
        cout << "Enter the value of a and b: " << endl;
        cin >> a >> b;
    }
    void showdata(){
        cout << "a = " << a << " b = " << b << endl; 
    }
};

int main(){
    test t;
    t.show();
    t.showdata();   
    return 0; // It is good practice to return an integer from main
}
*/

//Wap in c++ to take 5 studdent data each student have a name , id and 3 subjects marks each and display the data 
/*#include<iostream>
#include<string>
using namespace std;

class Student {
    string name;
    int id;
    int marks[3]; 

public:
    void inputData() {
        cout << "Enter Student Name: ";
        cin >> name;
        cout << "Enter Student ID: ";
        cin >> id;
        cout << "Enter marks for 3 subjects: ";
        for (int i = 0; i < 3; i++) {
            cin >> marks[i];
        }
    }

    void displayData() {
        cout << "Name: " << name << ", ID: " << id << ", Marks: ";
        for (int i = 0; i < 3; i++) {
            cout << marks[i] << " ";
        }
        cout << endl;
        
    }
};

int main() {
    Student students[5]; 
    for (int i = 0; i < 5; i++) {
        cout << "Enter data for Student " << i + 1 << ":" << endl;
        students[i].inputData();
    }

    cout << "\nDisplaying Student Data:\n";
    for (int i = 0; i < 5; i++) {
        cout << "\nStudent " << i + 1 << " Data: ";
        students[i].displayData();
    }

    return 0;
}
*/

// This keyword

/*#include<iostream>
using namespace std;

class Test{
    int a,b;
    public:
    void getdata(int a , int b){
       this-> a=a;
       this-> b=b;
    }
    void show (){
        cout<<this->a<<this->b;
    } 
};

int main(){
    Test t1;
    t1.getdata(10,20);
    t1.show();
}*/

//delete and new keyword 
#/*include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter the number of elements in the array: ";  
    cin >> n;

    int *arr = new int[n]; 

    cout << "Enter " << n << " elements:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    double average = static_cast<double>(sum) / n;

    cout << "Sum of the array elements: " << sum << endl;
    cout << "Average of the array elements: " << average << endl;

    delete[] arr;

    return 0;
}*/

// static data members of class =>  static data members sand static member functions

/*#include <iostream>
using namespace std;

class Test {
    public:
    static int a;
    int b;\
};int Test::a = 0; // Definition and initialization of static member

int main(){
    Test t1;
    // t1.a = 10; // This will cause an error because 'a' is static and should be accessed through the class name
    t1.a = 10; // Correct way to access static member
    t1.b = 20; // Non-static member can be accessed through the object

    cout << "Static member a: " << Test::a << endl; // Accessing static member using class name
    cout << "Non-static member b: " << t1.b << endl; // Access
    cout <<Test::a<<endl; // Accessing static member using object
}*/

//wap in c++ in which one class having 3 functions 1)loop 2)2d array sort 3) recursion

/*#include <iostream>
using namespace std;

class Operations {
public: 
    void loop() {
        cout << "Loop : Printing one to five " << endl;
        for (int i = 1; i <= 5; i++) {
            cout << i << " ";
        }
        cout << endl;
    }

    void sort2DArray() {
        int arr[3][3] = {{9, 2, 5}, {4, 7, 1}, {6, 3, 8}};
        cout << "Original 2 D array" << endl;
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                cout << arr[i][j] << " ";
            }
            cout << endl;
        }
             //Sorting array in acsending order 
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3 - i - 1; j++) {
                if (arr[i][j] > arr[i][j + 1]) {
                    swap(arr[i][j], arr[i][j + 1]);
                }
            }
        }

        cout << "Sorted 2D Array:" << endl;
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                cout << arr[i][j] << " ";
            }
            cout << endl;
        }
    }

    int factorial(int n) {
        if (n <= 1) return 1;
        return n * factorial(n - 1);
    }
};

int main() {
    Operations op;

    op.loop();

    op.sort2DArray();

    op.factorial(5); // Example call to factorial function

    int num;
    cout << "Enter a number to calculate its factorial: ";
    cin >> num;
    cout << "Factorial of " << num << " is: " << op.factorial(num) << endl;

    return 0;
}

*/

/*#include <iostream>
using namespace std;
class Student {
private:
    string name;
    int age;
public:
    void setData(string n, int a){
        name=n;
        age=a;
    }
    void display(){
        cout<<"Name: "<<name<<", Age: "<<age<< endl;
    }
};
int main() {
    Student s1;
    Student* ptr=&s1;
    ptr->setData("Rev",20);
    ptr->display();
    return 0;
}*/
//wap to create dynamic object
/*#include <iostream>
using namespace std;
class Student {
public:
    string name;
    int age;
    void input(){
        cout<<"Enter name: ";
        cin>>name;
        cout<<"Enter age: ";
        cin>>age;
    }
    void display(){
        cout<<"Name: "<<name<<", Age: "<<age<<endl;
    }
};
int main() {
    Student* s=new Student;
    s->input();
    s->display();
    delete s;
    return 0;
}*/

//Wap in C++ to how to pass default parameters in function

/*#include <iostream>
using namespace std;    

void display(int a, int b = 10) { 
    cout << "a: " << a << ", b: " << b << endl;
}*/

//Wap to add a members of more then one classes using friend function (make three classes with same friend function and add their variables)

/*#include <iostream>
using namespace std;

class ClassA;
class ClassB;
class ClassC;
class ClassD {
public:
    int valueD;
    
    ClassD(int v) : valueD(v) {}
    
    friend void addValues(ClassA, ClassB, ClassC, ClassD);
};
class ClassA {
public: 
    int valueA;
    
    ClassA(int v) : valueA(v) {}
    
    friend void addValues(ClassA, ClassB, ClassC, ClassD);
};      
class ClassB {
public:                 
    int valueB;
    
    ClassB(int v) : valueB(v) {}
    
    friend void addValues(ClassA, ClassB, ClassC, ClassD);
};  

class ClassC {
public:
    int valueC;
    
    ClassC(int v) : valueC(v) {}
    
    friend void addValues(ClassA, ClassB, ClassC, ClassD);
};  

void addValues(ClassA a, ClassB b, ClassC c, ClassD d) {
    int sum = a.valueA + b.valueB + c.valueC + d.valueD;
    cout << "Sum of values: " << sum << endl;
}


int main() {
    ClassA a(10);
    ClassB b(20);
    ClassC c(30);
    ClassD d(40);
    
    addValues(a, b, c, d);
    
    return 0;
}


*/

/*constructor : constructor is special member function , which used to initialise an object of class. 
It is special because , it invoke automatically

properties of constructor 

1) constructor name and class name must be same 
2) constructor does not have any return type
#)constructor should always declared in public access modifiers
4) we cannot use constructor as virtual
public:
constructor() {
    // constructor body
};

types of constructor
1) default constructor : default constructor is a constructor which does not take any parameter ,  if we dont
define any constructor in our class then compiler will provide a default constructor for us
2) parameterized constructor : parameterized constructor is a constructor which takes parameters , we can define
*/

/*#include <iostream>
using namespace std;

class test {
public:
    test() { // default constructor
        cout << "Default constructor called" << endl;
    } }      ;

    int main() {
        test t; // Default constructor will be called here   
    };*/

//STATIC CONSTRUCTOR : A STATIS MEMBER FUNCTION CANNOT ACCESS CLASS LEVEL NON-STATIC DATA MEMBERS DIRECTLY

/*#include <iostream>
using namespace std;

class Test {
    static int a;
    int b;
    public:
    static void show() {
        a = 10; // Static member can be accessed directly
        b=20; // Non-static member cannot be accessed directly
        cout << a+b;
    }
};

int Test::a ; // Definition and initialization of static member

int main() {
    Test::show(); // Static member function can be called without an object
    return 0;
}
*/

//program to calculate number of objects

/*#include <iostream>
using namespace std;

class ObjectCounter {
private:
    static int count; 
public:
    ObjectCounter() {
        count++; 
    }
    
    
    static int getCount() {
        return count; 
    }
};  

int ObjectCounter::count = 0; 

int main() {
    ObjectCounter obj1; 
    cout << "Current object count: " << ObjectCounter::getCount() << endl;

    {
        ObjectCounter obj2; 
        cout << "Current object count: " << ObjectCounter::getCount() << endl;
    } 

    return 0;
}
*/

//operator overloading : opertor overloading is used to achieve compiler time polymorphism
//compiler time polymorphism , basically it is used to perform operations on user defined data types

// operator that cant be overloaded

//(::) scope resolution operator
//size off conditional/ternary?:
// (.) member selection
// (->) pointer member selection

//return type operator operator name(no of parameters){
//body of function;}

//return type class name operator::operator name(no of parameters)
//{body of function}

//RUles of operator overloading:
//1)We can overload any existing operator
//2)if we overload unary operator using member function, operator function dont have any arguments
//3)if we overload unary operator using friend function , operator function  have 1 argument
//4)if we overload binary operator using member function, then operator function have 1 argument.

//5) if we overload binary operator using firend function then operator function have two argument s

//Q)

/*#include<iostream>

using namespace std;

class  test 
{
 int a;
 
 public:
 void getData(){
    cout << "Enter number"<<endl;
    cin >> a;

 }
 void show(){
    cout << a;
 }
 void operator++();
};

void test :: operator++(){
    ++a;
}

int main(){
    test t;
    t.getData();
    ++t;
    t.show();
}*/

//now using friend function

/*#include <iostream>
using namespace std;

class test {
    int a;

public:
    void getData() {
        cout << "Enter number: ";
        cin >> a;
    }

    void show() {
        cout << "Value after increment: " << a << endl;
    }

    // Declare friend function
    friend void operator++(test &);
};

// Define the friend function
void operator++(test &t) {
    ++t.a;
}

int main() {
    test t;
    t.getData();
    ++t;       // Calls the friend function
    t.show();
    return 0;
}
*/

//overloading binary operation using member function

/*#include <iostream>
using namespace std;

class test {
    int a;

public:
    void getData() {
        cout << "Enter number: ";
        cin >> a;
    }

    void show() {
        cout << "Value: " << a << endl;
    }

    test operator+(const test &t) {
        test temp;
        temp.a = this->a + t.a;
        return temp;
    }
};

int main() {
    test t1, t2, t3;
    cout << "Enter first number:" << endl;
    t1.getData();

    cout << "Enter second number:" << endl;
    t2.getData();

    t3 = t1 + t2; 

    cout << "Sum: ";
    t3.show();

    return 0;
}
*/

//wap to add two complex function and matrix using friend function
/*#include <iostream>
using namespace std;

class Complex {
    int real, imag;

public:
    void getData() {
        cout << "Enter real and imaginary parts: ";
        cin >> real >> imag;
    }

    void show() {
        cout << real << " + " << imag << "i" << endl;
    }

    // Friend function declaration
    friend Complex addComplex(Complex c1, Complex c2);
};

// Friend function definition
Complex addComplex(Complex c1, Complex c2) {
    Complex temp;
    temp.real = c1.real + c2.real;
    temp.imag = c1.imag + c2.imag;
    return temp;
}

int main() {
    Complex c1, c2, sum;
    cout << "Enter first complex number:\n";
    c1.getData();
    cout << "Enter second complex number:\n";
    c2.getData();

    sum = addComplex(c1, c2);

    cout << "Sum = ";
    sum.show();
    return 0;
}*/

//two matrix 

/*#include <iostream>
using namespace std;

class Matrix {
    int a[2][2];

public:
    void getData() {
        cout << "Enter 4 elements of 2x2 matrix:\n";
        for (int i = 0; i < 2; ++i)
            for (int j = 0; j < 2; ++j)
                cin >> a[i][j];
    }

    void show() {
        cout << "Matrix:\n";
        for (int i = 0; i < 2; ++i) {
            for (int j = 0; j < 2; ++j)
                cout << a[i][j] << " ";
            cout << endl;
        }
    }

    // Friend function declaration
    friend Matrix addMatrix(Matrix m1, Matrix m2);
};

// Friend function definition
Matrix addMatrix(Matrix m1, Matrix m2) {
    Matrix temp;
    for (int i = 0; i < 2; ++i)
        for (int j = 0; j < 2; ++j)
            temp.a[i][j] = m1.a[i][j] + m2.a[i][j];
    return temp;
}

int main() {
    Matrix m1, m2, sum;
    cout << "Enter first matrix:\n";
    m1.getData();
    cout << "Enter second matrix:\n";
    m2.getData();

    sum = addMatrix(m1, m2);

    cout << "Sum of matrices:\n";
    sum.show();
    return 0;
}*/

//wap program to overload (-) unary operator

/*#include <iostream>
using namespace std;

class Test {
    int a;

public:
    // Overloading >> operator (input)
    friend istream& operator>>(istream& in, Test& t) {
        cout << "Enter a number: ";
        in >> t.a;
        return in;
    }

    // Overloading << operator (output)
    friend ostream& operator<<(ostream& out, const Test& t) {
        out << "Value: " << t.a;
        return out;
    }

    // Overloading unary operator (-)
    Test operator-() {
        Test temp;
        temp.a = -a;
        return temp;
    }
};

int main() {
    Test t1, t2;
    
    cin >> t1;         // Uses overloaded >> operator
    t2 = -t1;          // Uses overloaded unary -

    cout << "Original value: " << t1 << endl; // Uses overloaded <<
    cout << "Negated value: " << t2 << endl;

    return 0;
}
*/
//make a program min = min + s /60 
//s= s%60
//hr = hr + min / 60
//min = min % 60

/*#include<iostream>
using namespace std;

class Time {
    int hr, min, sec;
public:
    void getData() {
        cout << "Enter time in format hr:min:sec ";
        char colon; // to read the colon
        cin >> hr >> colon >> min >> colon >> sec;
    }

    void show() {
        cout << "Time is: " << hr << ":" << min << ":" << sec << endl;
    }

    void addTime(int s) {
        min += s / 60; 
        sec = s % 60; 
        hr += min / 60; 
        min = min % 60; 
    }
};
int main() {
    Time t;
    t.getData();
    
    int secondsToAdd;
    cout << "Enter seconds to add: ";
    cin >> secondsToAdd;

    t.addTime(secondsToAdd);
    t.show();

    return 0;
}
*/

//Inheritence : Inheritance is a mechanism in which one class acquires the properties of another class.
//The class which inherits is called derived class and the class from which it inherits is called base class.
//Inheritance is used to achieve code reusability and establish a relationship between classes.
//TWo classes are compulsory to implement inheritance .

/*#include <iostream>
using namespace std;

class Base {
int a;
protected:
    int b;
    public:
    int c;
};

class derived : public Base {
    int a;
    public:
    void show() {
        // a = 10; // Error: 'a' is private in Base
        b = 20; // OK: 'b' is protected in Base
        c = 30; // OK: 'c' is public in Base
        cout << "b: " << b << ", c: " << c << endl;
    }
};

int main() {
    derived d;
    d.show(); 
    // d.a = 10; // Error: 'a' is private in Base
    // d.b = 20; // Error: 'b' is protected in Base
    // d.c = 30; // Error: 'c' is public in Base but not accessible here
    return 0;
}
*/

//Wao for mulit level inheritance

/*#include <iostream>
using namespace std;

class Base {
protected:
    int a;
public:
    void setA(int value) {
        a = value;
    }
};
class Derived1 : public Base {
protected:
    int b;
public:     
    void setB(int value) {
        b = value;
    }
};
class Derived2 : public Derived1 {
public:
    void show() {
        cout << "a: " << a << ", b: " << b << endl;
    }
};
int main() {
    Derived2 d;
    d.setA(10);
    d.setB(20);
    d.show(); 
    return 0;
}*/

//Wap to implement multiple inheritance

/*#include <iostream>
using namespace std;

class Base1{
    public:
    void showBase1() {
        cout << "Base1 class function called." << endl;
    }
};
class Base2 {
    public:
    void showBase2() {
        cout << "Base2 class function called." << endl;
    }
};
class Derived : public Base1, public Base2 {
    public:
    void showDerived() {
        cout << "Derived class function called." << endl;
    }
};

int main() {
    Derived d;
    d.showBase1(); 
    d.showBase2();
    d.showDerived(); 
    return 0;
}
*/

//Wap to implement hierarchical inheritance with Person that is inheried by employee and student cladd   and employee class inheritance by manager class
/*Employee Class
pid 
pname 
getdata()
showdata()

Employee Class
Empid
EmpSalary
getData()1
showData1()

Strudent class
Roll number 
permarks
getdata2()
showData2(

manager class
mgrid 
depId
getdata3()
showData3()*/

/*#include <iostream>
using namespace std;

class Person {
protected:
    int pid;
    string pname;
public:
    void getData() {
        cout << "Enter Person ID and Name: ";
        cin >> pid >> pname;
    }

    void showData() {
        cout << "Person ID: " << pid << ", Name: " << pname << endl;
    }
};
class Employee : public Person {
protected:
    int empId;
    double empSalary;
public:
    void getData1() {
        getData(); 
        cout << "Enter Employee ID and Salary: ";
        cin >> empId >> empSalary;
    }
    void showData1() {
        showData(); 
        cout << "Employee ID: " << empId << ", Salary: " << empSalary << endl;
    }
};
class Student : public Person {
protected:
    int rollNumber;
    double perMarks;
public:
    void getData2() {
        getData(); 
        cout << "Enter Roll Number and Percentage Marks: ";
        cin >> rollNumber >> perMarks;
    }
    void showData2() {
        showData(); 
        cout << "Roll Number: " << rollNumber << ", Percentage Marks: " << perMarks << endl;
    }
};
class Manager : public Employee {
protected:
    int mgrId;
    int depId;
public:
    void getData3() {
        getData1(); 
        cout << "Enter Manager ID and Department ID: ";
        cin >> mgrId >> depId;
    }
    void showData3() {
        showData1(); 
        cout << "Manager ID: " << mgrId << ", Department ID: " << depId << endl;
    }
};
int main() {
    Manager m;
    m.getData3(); 
    m.showData3(); 

    Employee e;
    e.getData1(); 
    e.showData1(); 

    Student s;
    s.getData2(); 
    s.showData2(); 

    return 0;
}
*/

//Diamond shape ambiguity

/*#include <iostream>
using namespace std;

class Base{
public:
    void show() {
        cout << "Base class function called." << endl;
    }
};

 class Derived1 : virtual public Base {
    public:
    void show(){
        cout << "Derived1 class function called." << endl;
    }
};
class Derived2 :virtual public Base {
    public:
    void show() {
        cout << "Derived2 class function called." << endl;
    }
};
class Derived3 : virtual public Derived1, virtual public Derived2 {
    public:
    void show() {
Base::show();    }


};
int main() {
    Derived3 d;
    d.show(); 
    return 0;
}*/

//Wap for method overriding

/*#include<iostream>
using namespace std;

class Base {
    public:
    virtual void show() { 
        cout << "Base function called." << endl;
}
};

class Derived : public Base {
    public:
    void show() override { 
        cout << "Derived function called." << endl;
    }
};

int main() {
    Base* b; 
    Derived d; 
    b = &d; 
    b->show(); 
    return 0;
}*/

//vitual function :
//Virtual function is member functio of base class which also redefine in derived class.

//vitual function tell to compiler to perfom dynamic binding

//Pure virtual function : Pure virtual function is a virtual function which has no definition in base class

/*#include <iostream>
using namespace std;

class Base{
    public:
    virtual void show();

};

int main() {
    Base b; 
    b.show(); 
    return 0;
}*/

//Pure virtual function is a virtual function which has no definition in base class
/*#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
  int a = 10;
  int b = 0;

  try {
    if (b == 0) {
      throw runtime_error("Division by zero is not allowed!");
    }
    cout << a / b << endl; 
  } catch (const exception& e) {
    cout << "Exception caught: " << e.what() << endl;
  }

  return 0;
}*/

//Try with multiple catch blocks
/*#include <iostream>
using namespace std;

int main() {
    int a = 10;
    int b = 0;

    try {
        if (b == 0) {
            throw runtime_error("Division by zero is not allowed!");
        }
        cout << a / b << endl; 
    } catch (const runtime_error& e) {
        cout << "Runtime error caught: " << e.what() << endl;
    } catch (const exception& e) {
        cout << "Exception caught: " << e.what() << endl;
    }

    return 0;
}
*/

//FIle Handling in C++ : File handling is a mechanism to perform input and output operations on files.

/*#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream outFile("example.txt"); // Create and open a file
    if (!outFile) {
        cerr << "Error opening file for writing." << endl;
        return 1;
    }

    outFile << "Hello, World!" << endl; // Write to the file
    outFile.close(); // Close the file

    ifstream inFile("example.txt"); // Open the file for reading
    if (!inFile) {
        cerr << "Error opening file for reading." << endl;
        return 1;
    }

    string line;
    while (getline(inFile, line)) { // Read from the file
        cout << line << endl;
    }
    
    inFile.close(); // Close the file
    return 0;
}*/

// Wap to program to create a file and write some data into it and then read the data from the file
/*#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream outFile("data.txt"); // Create and open a file
    if (!outFile) {
        cerr << "Error opening file for writing." << endl;
        return 1;
    }

    outFile << "This is a sample text file.\n";
    outFile << "It contains multiple lines of text.\n";
    outFile.close(); // Close the file

    ifstream inFile("data.txt"); // Open the file for reading
    if (!inFile) {
        cerr << "Error opening file for reading." << endl;
        return 1;
    }

    string line;
    while (getline(inFile, line)) { // Read from the file
        cout << line << endl;
    }
    
    inFile.close(); // Close the file
    return 0;
}*/

// read and write function

/*#include <iostream>
#include <fstream>

using namespace std;

class student {
    char name[20];
    int id;
    int marks[3];
public:
    void get_student_info() {
        cout << "Enter student name: ";
        cin >> name;
        cout << "Enter student ID: ";
        cin >> id;
        cout << "Enter marks for 3 subjects: ";
        for (int i = 0; i < 3; i++) {
            cin >> marks[i];
        }
    }

    void show_student_info() {
        cout << "\nStudent Info\n";
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Marks: ";
        for (int i = 0; i < 3; i++) {
            cout << marks[i] << " ";
        }
        cout << endl;
    }

    //write
    void writetofile() {
        ofstream out("record.txt", ios::binary);
        if (!out) {
            cout << "Error creating file!" << endl;
            return;
        }
        out.write((char*)this, sizeof(*this));
        out.close();
    }

    //read
    void readstudent_data() {
        ifstream in("record.txt", ios::binary);
        if (!in) {
            cout << "File not found!" << endl;
            return;
        }
        in.read((char*)this, sizeof(*this));
        in.close();
        show_student_info();
    }
};

int main() {
    student s;
    s.get_student_info();
    s.writetofile();
    s.readstudent_data();
    return 0;
}
*/

//tellg() //ifstream and tell tellp() //ofstream
//seekg() //ifstream and seekp() //ofstream
//fseek(p,s seek, set)
//object.seekg(0, ios::beg); // Move to the beginning of the file
//object.seekg(0, ios::end); // Move to the end of the file

// STL: (standard template library) container, iterators, algorithms, and function objects

/*#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    vector<int> v ;
    cout << v.capacity() << endl;//intially capacity is 0
    v.push_back(10);
    cout << v.capacity() << endl; // capacity is 1 after adding one element

}*/

/*#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    vector<int> v = {10, 20, 30, 40, 50};
    cout << "Original vector: ";
  for(int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;

  for(int i :v){
    cout<<i<<" ";
  }
}
*/

//Iterators: Iterators are used to traverse through the elements of a container. They provide a way to access elements in a container without exposing the underlying structure of the container.

/*#include <iostream>
#include <vector>   
#include <algorithm>
using namespace std;

int main(){
    vector<int> v = {10, 20, 30, 40, 50};
   vector<int>::iterator it;
   for(it = v.begin(); it != v.end(); ++it) {
        cout << *it << " "; // Dereference the iterator to get the value
    }
    cout << endl;

    return 0;
}*/

/*#include<iostream>>
#include <vector>   
#include <algorithm>
using namespace std;

int main(){
    vector<int> v = {10, 20, 30, 40, 50};
   //vector<int>::iterator it;
   for(auto it = v.begin(); it != v.end(); it++) {
        cout << *it << " "; // Dereference the iterator to get the value
    }
    cout << endl;
//    for(auto it =v.begin();it !=v.rend();it++){
  //      cout<<*it<<"";
    //}
    //cout<<

    v.insert(v.begin()+2,100);
    for(auto it = v.begin();it!=v.end();it++){
        cout<<*it<<"";
    }
    cout<<endl;

    v.erase(v.begin()+2);
    for
}
*/

//adding two vector elements using function in params

/*#include <iostream>
#include <vector>   
#include <algorithm>
using namespace std;

void addVectors(const vector<int>& v1, const vector<int>& v2, vector<int>& result) {
    if (v1.size() != v2.size()) {
        cout << "Vectors must be of the same size." << endl;
        return;
    }
    for (size_t i = 0; i < v1.size(); ++i) {
        result.push_back(v1[i] + v2[i]);
    }
}

int main() {
    vector<int> v1 = {1, 2, 3, 4, 5};
    vector<int> v2 = {10, 20, 30, 40, 50};
    vector<int> result;

    addVectors(v1, v2, result);

    cout << "Resultant vector: ";
    for (const auto& val : result) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}
*/

//now using accumulate

/*#include<numeric>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> v = {1, 2, 3, 4, 5};
    int sum = accumulate(v.begin(), v.end(), 0); 
    cout << "Sum of elements in the vector: " << sum << endl;

    return 0;
}
*/

//Now Find which returns iterator 

/*#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {10, 20, 30, 40, 50};
    auto it = find(v.begin(), v.end(), 30); 

    if (it != v.end()) {
        cout << "Element found: " << *it << endl;
    } else {
        cout << "Element not found." << endl;
    }

    return 0;
}*/

//count

/*#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {10, 20, 30, 40, 50};
    int it = count(v.begin(), v.end(), 30); 

     cout << "frequency is :"<<it<<endl;
    return 0;
}*/

//using replace

/*nclude <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {10, 20, 30, 40, 50};
   replace(v.begin(), v.end(),30,40);

    cout<<"after replace ";

    for(int x: v){
        cout << x << "";
    }
 cout << endl;
 return 0;
}
*/

// binary search in stl

/*nclude<iostream>
#include <vector>   
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {10, 20, 30, 40, 50};
    sort(v.begin(), v.end()); 

    int key = 30;
    bool found = binary_search(v.begin(), v.end(), key); 

    if (found) {
        cout << "Element " << key << " found in the vector." << endl;
    } else {
        cout << "Element " << key << " not found in the vector." << endl;
    }

    return 0;
}
*/

/*//list
#include<iostream>
#include<list>
#include<algorithm>

using namespace std;

int main(){
    list<int>l;
    l.push_back(10);
    l.push_front(20);
    for (int i: l){
        cout<<i<<"";
    }
    
}*/

// other methods are 
//pacity , size , push_back,front_back,sort,reverse;

//Program for finding and printing subarrays from array in c

/*#include<stdio.h>

int main(){
    int count = 0;
    int n;
    int arr [10];
    int sum = 0;

    //for size
    printf("Enter the size of an array");
    scanf("%d",&n);
    
    printf("Enter the elemts of an array");
    //for input of array
    for(int i =0;i<n;i++){
        scanf("%d",&arr[i]);
    }

        printf("input taken successfully");

    //Sub arrays
    for(int i = 0;i<n;i++){
       for(int j=i;j<n;j++){
        count++;
        for(int k = i;k<=j;k++){

            printf("%d",arr[k]);
            sum += arr[k];

        }
        printf("\n");
       }
    }
    printf("The sum of sum arrays is %d",sum);
}
*/

//wap to find the prefix sum in an array in c 

/*#include<stdio.h>

int main() {
    int n;
    int arr[10];

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    if (n > 10 || n <= 0) {
        printf("Invalid size. Must be between 1 and 10.\n");
        return 1;
    }

    printf("Enter the elements of the array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Custom Sum Array: ");
    for (int i = 0; i < n; i++) {
        if (i == 0) {
            printf("%d ", arr[0]);
        } else {
            printf("%d ", arr[i - 1] + arr[i]);
        }
    }

    printf("\n");
    return 0;
}
*/

//Wap for shifting of an array

/*#include<stdio.h>

int main() {
    int n;
    int arr[10];

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    if (n > 10 || n <= 0) {
        printf("Invalid size. Must be between 1 and 10.\n");
        return 1;
    }

    printf("Enter the elements of the array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
     int i = 0;
    for(int j=0;j<n;j++){
        if(arr[j]!=0){
          int temp;
          temp = arr[j];
          arr[j] = arr[i];
          arr[i] = temp;

          i++;
          printf("%d",arr[j]);
        }
    }
}
*/
/*#include<stdio.h>

int main() {
    int n;
    int arr[10];

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    if (n > 10 || n <= 0) {
        printf("Invalid size. Must be between 1 and 10.\n");
        return 1;
    }

    printf("Enter the elements of the array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int i = 0; 

    for (int j = 0; j < n; j++) {
        if (arr[j] != 0) {
            arr[i++] = arr[j];
        }
    }

    while (i < n) {
        arr[i++] = 0;
    }

    printf("Shifted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
*/

// adding two arrays and the result will be sorted array

/*#include<stdio.h>

void merge(int a[], int n , int b[] , int m , int c[]){
    int i = 0,j=0,k=0;
    while (i<n && j<m)
    {
        if (a[i]<b[j])
        {
            c[k++]=a[i++];
        }
        else{
             c[k++]=b[j++];
        }
    }while(i<n){
    c[k++]=a[i++];
    }
    while(j<m){
    c[k++]=b[j++];
    }
    
}

void print(int c[], int n){
for(int i = 0;i<n;i++){
    printf("%d",c[i]);
}
}

int main(){
    int a[5]={1,3,5,7,9};
    int b[3]={2,4,6};
    int c[8]={0};

    merge(a,5,b,3,c);
    print(c,8);
}*/

//Bubble sort program

/*#include<stdio.h>

int main(){

   int a[10];
   int n;
   int temp;
   int i,j;

 printf("Enter the size of the array: ");
    scanf("%d", &n);

    if (n > 10 || n <= 0) {
        printf("Invalid size. Must be between 1 and 10.\n");
        return 1;
    }

    printf("Enter the elements of the array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
     
    printf("<-------DOing bubble sort ------>");

    for(int i=0;i<n;i++){
    for(int j=0;j<n-i-1;j++)
    {
        if (a[j]>a[j+1])
        {
            temp = a[j];
            a[j]=a[j+1];
            a[j+1] = temp;
        }
        
    }

   printf("Doing bubble sort");
   printf("Here the result ready for it");
   for(int i =0;i<n;i++){
    printf("%d",a[i]);
   }


}}*/

// selection sort
/*for(int i =0;i<n;i++){
min = i;
for(j=i+1;j<n;j++){
if(a[j]<a[min]){
min = j;
}}}*/

//insertion  sort using c

/*#include <stdio.h>  
#include <stdbool.h>
int main() {
    int n, i, j, temp;
    int arr[10];

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    if (n > 10 || n <= 0) {
        printf("Invalid size. Must be between 1 and 10.\n");
        return 1;
    }

    printf("Enter the elements of the array: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

   for (i = 1; i < n; i++) {
        temp = arr[i];
        j = i - 1;

        while (j >= 0 && arr[j] > temp) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = temp;
    }

    printf("Sorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    
    return 0;
}
*/
//program for linear search in matrix
/*#include<stdio.h>

int n = 3;
int m= 3;

void linear_search(int a[][3],int n , int m){
 int data;
    printf("Enter the element to search: ");
        scanf("%d", &data);
    
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (a[i][j] == data) {
                    printf("Element found at position (%d, %d)\n", i, j);
                    return;
                }
            }
        }
        printf("Element not found in the matrix.\n");
}

int main() {
    int a[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    linear_search(a, n, m);

    return 0;
}*/

//binary search in 2d matrix

/*/#include <stdio.h>
#include <stdbool.h>

bool binary_search_2d(int arr[][3], int n, int m, int target) {
    int left = 0;
    int right = n * m - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        int mid_value = arr[mid / m][mid % m];

        if (mid_value == target) {
            printf("Element found at position (%d, %d)\n", mid / m, mid % m);
            return true;
        } else if (mid_value < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    printf("Element not found in the matrix.\n");
    return false;
}

int main() {
    int arr[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int target;

    printf("Enter the element to search: ");
    scanf("%d", &target);

    binary_search_2d(arr, 3, 3, target);

    return 0;
}
*/

/*
*/





//1)Wap in c to Implement STudent:sets roll number , Test inherits from Student ,Stores 5 subject marks ,
// Result inherits from Test, contains,a methos Display() to calculate and print - ROll Number,Total Marks , and Average write it in c

/*#include <iostream>
using namespace std;

class Student {
protected:
    int rollNumber;
public:
    void setRollNumber(int roll) {
        rollNumber = roll;
    }

    int getRollNumber() const {
        return rollNumber;
    }
};

class Test : public Student {
protected:
    int marks[5];
public:
    void setMarks(int m[5]) {
        for (int i = 0; i < 5; ++i) {
            marks[i] = m[i];
        }
    }

    int getTotalMarks() const {
        int total = 0;
        for (int i = 0; i < 5; ++i) {
            total += marks[i];
        }
        return total;
    }

    float getAverageMarks() const {
        return static_cast<float>(getTotalMarks()) / 5;
    }
};

class Result : public Test {
public:
    void display() const {
        cout << "Roll Number: " << getRollNumber() << endl;
        cout << "Total Marks: " << getTotalMarks() << endl;
        cout << "Average Marks: " << getAverageMarks() << endl;
    }
};

int main() {
    Result result;
    int roll, marks[5];

    cout << "Enter Roll Number: ";
    cin >> roll;
    result.setRollNumber(roll);

    cout << "Enter marks for 5 subjects: ";
    for (int i = 0; i < 5; ++i) {
        cin >> marks[i];
    }
    result.setMarks(marks);

    result.display();

    return 0;
}

*/


//2)Wap in c ++ to demonstrate a working of firend function

/*#include <iostream>
using namespace std;

class ClassA;
class ClassB;
class ClassC;
class ClassD {
public:
    int valueD;
    
    ClassD(int v) : valueD(v) {}
    
    friend void addValues(ClassA, ClassB, ClassC, ClassD);
};
class ClassA {
public: 
    int valueA;
    
    ClassA(int v) : valueA(v) {}
    
    friend void addValues(ClassA, ClassB, ClassC, ClassD);
};      
class ClassB {
public:                 
    int valueB;
    
    ClassB(int v) : valueB(v) {}
    
    friend void addValues(ClassA, ClassB, ClassC, ClassD);
};  

class ClassC {
public:
    int valueC;
    
    ClassC(int v) : valueC(v) {}
    
    friend void addValues(ClassA, ClassB, ClassC, ClassD);
};  

void addValues(ClassA a, ClassB b, ClassC c, ClassD d) {
    int sum = a.valueA + b.valueB + c.valueC + d.valueD;
    cout << "Sum of values: " << sum << endl;
}


int main() {
    ClassA a(10);
    ClassB b(20);
    ClassC c(30);
    ClassD d(40);
    
    addValues(a, b, c, d);
    
    return 0;
}*/



//3)Create : Abstract class Animal with pure vitual method makeSound(),Derived Classes Dog and Cat that override it ,
//USe Base class pointer to call the function program in c++

/*#include <iostream>
using namespace std;

class Janwar {
public:
    virtual void makeSound() = 0; 
};
class Tegdo : public Janwar {
public:
    void makeSound() override {
        cout << "Bhau Bhau bhauuuuuuuuuu" << endl;
    }
};

class Billi : public Janwar {
public:

    void makeSound() override {
        cout << "Meeeeooooooow Meeeeoooooow" << endl;
    }
};
void playSound(Janwar* animal) {
    animal->makeSound(); 
}
int main() {
    Tegdo dog;
    Billi cat;

    Janwar* Janwar;

    Janwar = &dog; 
    playSound(Janwar); 

    Janwar = &cat; 
    playSound(Janwar); 

    return 0;
}*/

/*//4)Wap in c++ to demostrate a diamond ambiguity in hybrid inheritance with an example

#include <iostream>
using namespace std;

class Base {
public:
    void show() {
        cout << "Base class function called." << endl;
    }
};
class Derived1 : virtual public Base {
public:
    void show() {
        cout << "Derived1 class function called." << endl;
    }
};
class Derived2 : virtual public Base {
public:
    void show() {
        cout << "Derived2 class function called." << endl;
    }
};
class Derived3 : public Derived1, public Derived2 {
public:
    void show() {
        Base::show(); 
    }
};
int main() {
    Derived3 d;
    d.show(); 
    return 0;
}
*/


//Linked list 
/*#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

void insertAtBeginning(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = head;
    head = newNode;
}

void insertAtEnd(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        return;
    }

    struct Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void insertAtIndex(int data, int index) {
    if (index == 0) {
        insertAtBeginning(data);
        return;
    }

    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;

    struct Node* temp = head;
    for (int i = 0; i < index - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Index out of bounds.\n");
        free(newNode);
        return;
    }

    newNode->next = temp->next;
    temp->next = newNode;
}

void deleteAtIndex(int index) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct Node* temp = head;

    if (index == 0) {
        head = temp->next;
        free(temp);
        return;
    }

    for (int i = 0; i < index - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL || temp->next == NULL) {
        printf("Index out of bounds.\n");
        return;
    }

    struct Node* nodeToDelete = temp->next;
    temp->next = nodeToDelete->next;
    free(nodeToDelete);
}

void displayList() {
    struct Node* temp = head;
    if (temp == NULL) {
        printf("List is empty.\n");
        return;
    }
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice, data, index;

    while (1) {
        printf("\nMenu:\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Index\n");
        printf("4. Delete at Index\n");
        printf("5. Display List\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter data to insert at beginning: ");
                scanf("%d", &data);
                insertAtBeginning(data);
                break;
            case 2:
                printf("Enter data to insert at end: ");
                scanf("%d", &data);
                insertAtEnd(data);
                break;
            case 3:
                printf("Enter index and data to insert: ");
                scanf("%d %d", &index, &data);
                insertAtIndex(data, index);
                break;
            case 4:
                printf("Enter index to delete: ");
                scanf("%d", &index);
                deleteAtIndex(index);
                break;
            case 5:
                displayList();
                break;
            case 6:
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
*/

//Insert at index

/*#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

void insert(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        return;
    }

    struct Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
}

/*void insert(int data, int index) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;

    if (index == 0 || head == NULL) {
        newNode->next = head;
        head = newNode;
        return;
    }

    struct Node* temp = head;
    for (int i = 0; i < index - 1 && temp->next != NULL; i++) {
        temp = temp->next;
    }

    newNode->next = temp->next;
    temp->next = newNode;
}*/

/*void deleteAtFirst() {
    if (head == NULL) {
        printf("List is already empty.\n");
        return;
    }

    struct Node* temp = head;
    head = head->next;
    free(temp);
}

void deleteAtIndex(int index) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct Node* temp = head;

    if (index == 0) {
        head = temp->next;
        free(temp);
        return;
    }

    for (int i = 0; i < index - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL || temp->next == NULL) {
        printf("Index out of bounds.\n");
        return;
    }

    struct Node* nodeToDelete = temp->next;
    temp->next = nodeToDelete->next;
    free(nodeToDelete);
}


void deleteAtEnd() {
    if (head == NULL) {
        printf("List is already empty.\n");
        return;
    }

    if (head->next == NULL) {
        free(head);
        head = NULL;
        return;
    }

    struct Node* temp = head;
    while (temp->next->next != NULL) {
        temp = temp->next;
    }

    free(temp->next);
    temp->next = NULL;
}

void displayList() {
    struct Node* temp = head;
    if (temp == NULL) {
        printf("List is empty.\n");
        return;
    }

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

/*void linear_search(struct Node*head){
    int position = 0;
    struct Node * temp = head;
    
while (temp!=NULL)
{
  if (temp->data == value)
  {
    printf("data %d found at index %d",value,position);
  }
  temp=temp->next;
  position++;
}
}*/

/*void bubble_sort(struct Node* head) {
    if (head == NULL)
        return;

    int swapped;
    struct Node *ptr1;
    struct Node *lptr = NULL;

    do {
        swapped = 0;
        ptr1 = head;

        while (ptr1->next != lptr) {
            if (ptr1->data > ptr1->next->data) {
                // Swap the data
                int temp = ptr1->data;
                ptr1->data = ptr1->next->data;
                ptr1->next->data = temp;
                swapped = 1;
            }
            ptr1 = ptr1->next;
        }

        lptr = ptr1;
    } while (swapped);
}

void reverse() {
    struct Node* prev = NULL;
    struct Node* current = head;
    struct Node* next = NULL;

    while (current != NULL) {
        next = current->next;   
        current->next = prev;   
        prev = current;         
        current = next;         
    }

    head = prev;
}

void createCycle(int pos) {
    struct Node* temp = head;
    struct Node* cycleNode = NULL;
    int count = 0;

    while (temp->next != NULL) {
        if (count == pos)
            cycleNode = temp;
        temp = temp->next;
        count++;
    }

    if (cycleNode != NULL)
        temp->next = cycleNode;
}

int detectCycle() {
    struct Node* slow = head;
    struct Node* fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast) {
            printf("Cycle detected!\n");
            return 1;
        }
    }

    printf("No cycle detected.\n");
    return 0;
}

void removeCycle() {
    struct Node* slow = head;
    struct Node* fast = head;

    do {
        if (fast == NULL || fast->next == NULL)
            return;
        slow = slow->next;
        fast = fast->next->next;
    } while (slow != fast);

    fast = head;

    if (slow == fast) {
        while (slow->next != fast)
            slow = slow->next;
    } else {
        while (slow->next != fast->next) {
            slow = slow->next;
            fast = fast->next;
        }
    }

    slow->next = NULL;
    printf("Cycle removed.\n");
}

int main() {
    insert(1);
    insert(2);
    insert(3);
    insert(4);
    insert(5);
    insert(6);

    printf("Original list:\n");
    displayList();

    // Create a cycle (connect last node to node at index 2 → data = 3)
    createCycle(2);

    detectCycle();

    removeCycle();

    detectCycle();

    printf("List after removing cycle:\n");
    displayList();

    return 0;
}*/

/*int main() {
    int index;
    int value;
    insert(10, 0); 
    insert(20, 1);  
    insert(30, 2);  
    insert(15, 4);

    //printf("Enter the value to search");
    //scanf("%d",&value);
    //linear_search(head , value);
    printf("List after insertions:\n");
    displayList();

    printf("reversing  the list");
    reverse();

    //deleteAtFirst();
    //printf("List after deleting first node:\n");
    //displayList();

    //printf("Enter the index");
    //scanf("%d",&index);

    //deleteAtIndex(index);

    //deleteAtEnd();
    //printf("List after node:\n");
    displayList();

    return 0;
}
*/

//cycle code sir one

/*#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *create(int val)
{
    struct node *temp;
    temp = (struct node *)malloc(sizeof(struct node));
    temp->data = val;
    temp->next = NULL;
    return temp;
}

void detectRemoveCycle(struct node *head)
{
    struct node *slow = head, *fast = head;
    while (fast && fast->next)
    {
        slow = slow->next;
        fast = fast->next->next;

        if (slow == fast)
        {
            printf("Cycle Detected\n");
            slow = head;
            struct node *prev = NULL;

            while (slow != fast)
            {
                prev = fast;
                slow = slow->next;
                fast = fast->next;
            }

            prev->next = NULL;
            printf("Cycle Removed\n");
            return;
        }
    }
    printf("No Cycle Detected\n");
}

void print(struct node *head)
{
    struct node *temp = head;
    printf("Linked List: ");
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    struct node *head;
    head = create(1);
    head->next = create(2);
    head->next->next = create(3);
    head->next->next->next = create(4);
    head->next->next->next->next = create(5);
    head->next->next->next->next->next = head->next->next;

    detectRemoveCycle(head);
    print(head);

    return 0;
}*/

//Doubly linked list

/*#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

struct Node* head = NULL;

struct Node* create(int val) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = val;
    temp->prev = NULL;
    temp->next = NULL;
    return temp;
}

void insertAtBeginning(int val) {
    struct Node* newNode = create(val);
    if (head == NULL) {
        head = newNode;
        return;
    }
    newNode->next = head;
    head->prev = newNode;
    head = newNode;
}

void insertAtEnd(int val) {
    struct Node* newNode = create(val);
    if (head == NULL) {
        head = newNode;
        return;
    }
    struct Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
    newNode->prev = temp;
}

void displayReverse() {
    struct Node* temp = head;

    if (temp == NULL) {
        printf("List is empty.\n");
        return;
    }

    while (temp->next != NULL)
        temp = temp->next;

    printf("Doubly Linked List in Reverse: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->prev;
    }
    printf("\n");
}


void insertAtPosition(int pos, int val) {
    if (pos <= 0) {
        printf("Invalid position\n");
        return;
    }

    if (pos == 1) {
        insertAtBeginning(val);
        return;
    }

    struct Node* newNode = create(val);
    struct Node* temp = head;

    for (int i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL) {
        printf("Position out of bounds\n");
        free(newNode);
        return;
    }

    newNode->next = temp->next;
    newNode->prev = temp;

    if (temp->next != NULL)
        temp->next->prev = newNode;

    temp->next = newNode;
}

void deleteFirst() {
    if (head == NULL) {
        printf("List is already empty.\n");
        return;
    }

    struct Node* temp = head;
    head = head->next;

    if (head != NULL)
        head->prev = NULL;

    free(temp);
    printf("First node deleted.\n");
}

void deleteLast() {
    if (head == NULL) {
        printf("List is already empty.\n");
        return;
    }

    struct Node* temp = head;

    if (temp->next == NULL) {
        free(temp);
        head = NULL;
        printf("Last node deleted.\n");
        return;
    }

    while (temp->next != NULL)
        temp = temp->next;

    temp->prev->next = NULL;
    free(temp);
    printf("Last node deleted.\n");
}

void deleteAtPosition(int pos) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    if (pos <= 0) {
        printf("Invalid position \n");
        return;
    }

    struct Node * temp = head;
    

    if (pos == 1) {
        deleteFirst();
        return;
    }

    for (int i = 1; i < pos && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL) {
        printf("Position out of bounds.\n");
        return;
    }

    if (temp->prev != NULL)
        temp->prev->next = temp->next;
    if (temp->next != NULL)
        temp->next->prev = temp->prev;

    free(temp);
    printf("Node at position %d deleted.\n", pos);
}

void display() {
    struct Node* temp = head;
    printf("Doubly Linked List: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    insertAtEnd(10);
    insertAtEnd(20);
    insertAtEnd(30);
    insertAtEnd(40);
    insertAtEnd(50);
    insertAtPosition(2,25);
    display();

    deleteFirst();
    display();

    deleteLast();
    display();

    deleteAtPosition(2);
    display();

    return 0;
}*/

//Flating the linked list 
//Algo : - building an n array tree
//perform level order traversal (Bfs) , by using Queue
//convert levels to doubly linked list

/*#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int val;
    struct Node* prev;
    struct Node* next;
    struct Node* child;
} Node;

Node* createNode(int val) {
    Node* node = (Node*)malloc(sizeof(Node));
    node->val = val;
    node->prev = node->next = node->child = NULL;
    return node;
}

Node* flatten(Node* head) {
    Node* curr = head;
    while (curr) {
        if (curr->child) {
            Node* next = curr->next;
            Node* child = flatten(curr->child);
            curr->next = child;
            child->prev = curr;
            curr->child = NULL;

            Node* tail = child;
            while (tail->next) tail = tail->next;

            if (next) {
                tail->next = next;
                next->prev = tail;
            }
        }
        curr = curr->next;
    }
    return head;
}

void printList(Node* head) {
    Node* temp = head;
    while (temp) {
        printf("%d ", temp->val);
        temp = temp->next;
    }
    printf("\n");
}

Node* build() {
    Node* n1 = createNode(1);
    Node* n2 = createNode(2);
    Node* n3 = createNode(3);
    Node* n4 = createNode(4);
    Node* n5 = createNode(5);
    Node* n6 = createNode(6);
    Node* n7 = createNode(7);
    Node* n8 = createNode(8);
    Node* n9 = createNode(9);
    Node* n10 = createNode(10);
    Node* n11 = createNode(11);
    Node* n12 = createNode(12);

    n1->next = n2; n2->prev = n1;
    n2->next = n3; n3->prev = n2;
    n3->next = n4; n4->prev = n3;
    n4->next = n5; n5->prev = n4;
    n5->next = n6; n6->prev = n5;

    n3->child = n7;
    n7->next = n8; n8->prev = n7;
    n8->next = n9; n9->prev = n8;
    n9->next = n10; n10->prev = n9;

    n8->child = n11;
    n11->next = n12; n12->prev = n11;

    return n1;
}

int main() {
    Node* head = build();
    Node* flat = flatten(head);
    printList(flat);
    return 0;
}
*/

/*//PRogram in c for reversing the doubly linked list
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

void reverseDoublyLinkedList(struct Node** head) {
    struct Node* current = *head;
    struct Node* temp = NULL;

    while (current != NULL) {
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;
        current = current->prev;
    }

    if (temp != NULL) {
        *head = temp->prev; 
    }
}

void printList(struct Node* head) {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    struct Node* head = createNode(1);
    head->next = createNode(2);
    head->next->prev = head;
    head->next->next = createNode(3);
    head->next->next->prev = head->next;
    head->next->next->next = createNode(4);
    head->next->next->next->prev = head->next->next;

    printf("Original Doubly Linked List: ");
    printList(head);

    reverseDoublyLinkedList(&head);

    printf("Reversed Doubly Linked List: ");
    printList(head);

    return 0;
}*/

//stack operation to push pop string 

/*#include<stdio.h>
#include<stdlib.h>

#define size 100

char stack[size];
int top = -1;

void push(char c) {
    if (top >= size - 1) {
        printf("Stack overflow\n");
        return;
    }
    stack[++top] = c;
}

char pop() {
    if (top < 0) {
        printf("Stack underflow\n");
        return '\0'; 
    }
    return stack[top--];
}

int main() {
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);

    for (int i = 0; str[i] != '\0'; i++) {
        push(str[i]);
    }

    printf("Reversed string: ");
    while (top >= 0) {
        printf("%c", pop());
    }
    printf("\n");

    return 0;
}*/

// wap in c to implement stack for balanced and unbalanced parenthesis

/*#include <stdio.h>
#include <stdlib.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) {
    if (top >= MAX - 1) {
        printf("Stack overflow\n");
        return;
    }
    stack[++top] = c;
}

char pop() {
    if (top < 0) {
        printf("Stack underflow\n");
        return '\0'; 
    }
    return stack[top--];
}

int isBalanced(char* expr) {
    for (int i = 0; expr[i] != '\0'; i++) {
        if (expr[i] == '(' || expr[i] == '{' || expr[i] == '[') {
            push(expr[i]);
        } else if (expr[i] == ')' || expr[i] == '}' || expr[i] == ']') {
            if (top < 0) {
                return 0; 
            }
            char topChar = pop();
            if ((expr[i] == ')' && topChar != '(') ||
                (expr[i] == '}' && topChar != '{') ||
                (expr[i] == ']' && topChar != '[')) {
                return 0; 
            }
        }
    }
    return top < 0; 
}

int main() {
    char expr[MAX];
    printf("Enter an expression: ");
    scanf("%s", expr);

    if (isBalanced(expr)) {
        printf("The expression is balanced.\n");
    } else {
        printf("The expression is unbalanced.\n");
    }

    return 0;
}*/

//wap in c to make postfix expression from infix expression by stack

/*#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX 100
char stack[MAX];

int top = -1;

void push(char c) {
    if (top >= MAX - 1) {
        printf("Stack overflow\n");
        return;
    }
    stack[++top] = c;
}
char pop() {
    if (top < 0) {
        printf("Stack underflow\n");
        return '\0'; 
    }
    return stack[top--];
}

int precedence(char c) {
    if (c == '+' || c == '-') return 1;
    if (c == '*' || c == '/') return 2;
    if (c == '^') return 3;
    return 0; 
}

void infixToPostfix(char* infix, char* postfix) {
    int j = 0;
    for (int i = 0; infix[i] != '\0'; i++) {
        if (isalnum(infix[i])) { 
            postfix[j++] = infix[i];
        } else if (infix[i] == '(') {
            push(infix[i]);
        } else if (infix[i] == ')') {
            while (top >= 0 && stack[top] != '(') {
                postfix[j++] = pop();
            }
            pop(); 
        } else { 
            while (top >= 0 && precedence(stack[top]) >= precedence(infix[i])) {
                postfix[j++] = pop();
            }
            push(infix[i]);
        }
    }
    while (top >= 0) {
        postfix[j++] = pop();
    }
    postfix[j] = '\0'; 
}

int main() {
    char infix[MAX], postfix[MAX];
    printf("Enter an infix expression: ");
    scanf("%s", infix);

    infixToPostfix(infix, postfix);
    printf("Postfix expression: %s\n", postfix);

    return 0;
}
//wap in c to make postfix expression from infix expression by stack
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

char stack[MAX];

int top = -1;
void push(char c) {
    if (top >= MAX - 1) {
        printf("Stack overflow\n");
        return;
    }
    stack[++top] = c;
}
char pop() {
    if (top < 0) {
        printf("Stack underflow\n");
        return '\0'; 
    }
    return stack[top--];
}
int precedence(char c) {
    if (c == '+' || c == '-') return 1;
    if (c == '*' || c == '/') return 2;
    if (c == '^') return 3;
    return 0; 
}
void infixToPostfix(char* infix, char* postfix) {
    int j = 0;
    for (int i = 0; infix[i] != '\0'; i++) {
        if (isalnum(infix[i])) { 
            postfix[j++] = infix[i];
        } else if (infix[i] == '(') {
            push(infix[i]);
        } else if (infix[i] == ')') {
            while (top >= 0 && stack[top] != '(') {
                postfix[j++] = pop();
            }
            pop(); 
        } else { 
            while (top >= 0 && precedence(stack[top]) >= precedence(infix[i])) {
                postfix[j++] = pop();
            }
            push(infix[i]);
        }
    }
    while (top >= 0) {
        postfix[j++] = pop();
    }
    postfix[j] = '\0'; 
}
int main() {
    char infix[MAX], postfix[MAX];
    printf("Enter an infix expression: ");
    scanf("%s", infix);

    infixToPostfix(infix, postfix);
    printf("Postfix expression: %s\n", postfix);

    return 0;
}
//wap in c to make postfix expression from infix expression by stack

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#define MAX 100

char stack[MAX];
int top = -1;
void push(char c) {
    if (top >= MAX - 1) {
        printf("Stack overflow\n");
        return;
    }
    stack[++top] = c;
}
char pop() {
    if (top < 0) {
        printf("Stack underflow\n");
        return '\0'; 
    }
    return stack[top--];
}
int precedence(char c) {
    if (c == '+' || c == '-') return 1;
    if (c == '*' || c == '/') return 2;
    if (c == '^') return 3;
    return 0; 
}
void infixToPostfix(char* infix, char* postfix) {
    int j = 0;
    for (int i = 0; infix[i] != '\0'; i++) {
        if (isalnum(infix[i])) { 
            postfix[j++] = infix[i];
        } else if (infix[i] == '(') {
            push(infix[i]);
        } else if (infix[i] == ')') {
            while (top >= 0 && stack[top] != '(') {
                postfix[j++] = pop();
            }
            pop(); 
        } else { 
            while (top >= 0 && precedence(stack[top]) >= precedence(infix[i])) {
                postfix[j++] = pop();
            }
            push(infix[i]);
        }
    }
    while (top >= 0) {
        postfix[j++] = pop();
    }
    postfix[j] = '\0'; 
}
int main() {
    char infix[MAX], postfix[MAX];
    printf("Enter an infix expression: ");
    scanf("%s", infix);

    infixToPostfix(infix, postfix);
    printf("Postfix expression: %s\n", postfix);

    return 0;
}
*/

/*//wap in c to make linear queue using the array bigginer firendly

#include <stdio.h>
#include <stdlib.h>
#define MAX 100
int queue[MAX];
int front = -1, rear = -1;
void enqueue(int value) {
    if (rear == MAX - 1) {
        printf("Queue is full\n");
        return;
    }
    if (front == -1) {
        front = 0; 
    }
    queue[++rear] = value;
}
int dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue is empty\n");
        return -1; 
    }
    return queue[front++];
}

void display() {
    if (front == -1 || front > rear) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    int choice, value;
    while (1) {
        printf("\nMenu:\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2:
                value = dequeue();
                if (value != -1) {
                    printf("Dequeued value: %d\n", value);
                }
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
    return 0;
}
*/

/*//wap in c to make a linear queue using array and perform update element operation*/
/*#include <stdio.h>
#include <stdlib.h>
#define MAX 100

int queue[MAX];

int front = -1, rear = -1;

void enqueue(int value) {
    if (rear == MAX - 1) {
        printf("Queue is full\n");
        return;
    }
    if (front == -1) {
        front = 0; 
    }
    queue[++rear] = value;
}

int dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue is empty\n");
        return -1; 
    }
    return queue[front++];
}

void updateElement(int index, int newValue) {
    if (index < front || index > rear) {
        printf("Index out of bounds\n");
        return;
    }
    queue[index] = newValue;
    printf("Element at index %d updated to %d\n", index, newValue);
}
void display() {
    if (front == -1 || front > rear) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    int choice, value, index;
    while (1) {
        printf("\nMenu:\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Update Element\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2:
                value = dequeue();
                if (value != -1) {
                    printf("Dequeued value: %d\n", value);
                }
                break;
            case 3:
                printf("Enter index to update and new value: ");
                scanf("%d %d", &index, &value);
                updateElement(index, value);
                break;
            case 4:
                display();
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
}*/

//queue jesa stack
/*#include <stdio.h>
#include <stdlib.h>

#define size 100

int st1[size], st2[size];
int top1 = -1, top2 = -1;

// Stack operations for st1
void push1(int data) {
    if (top1 >= size - 1) {
        printf("Stack 1 Overflow\n");
        return;
    }
    st1[++top1] = data;
}

int pop1() {
    if (top1 == -1) {
        printf("Stack 1 Underflow\n");
        return -1;
    }
    return st1[top1--];
}

// Stack operations for st2
void push2(int data) {
    if (top2 >= size - 1) {
        printf("Stack 2 Overflow\n");
        return;
    }
    st2[++top2] = data;
}

int pop2() {
    if (top2 == -1) {
        printf("Stack 2 Underflow\n");
        return -1;
    }
    return st2[top2--];
}

// Insert into the queue
void insert() {
    int data;
    printf("Enter Element: ");
    scanf("%d", &data);
    push1(data);
}

// Delete from the queue
void deletee() {
    if (top1 == -1 && top2 == -1) {
        printf("Queue is empty. Nothing to delete.\n");
        return;
    }

    // Transfer all elements from st1 to st2 if st2 is empty
    if (top2 == -1) {
        while (top1 != -1) {
            push2(pop1());
        }
    }

    int d = pop2();
    if (d != -1) {
        printf("Deleted element = %d\n", d);
    }
}

// Display the queue
void display() {
    if (top1 == -1 && top2 == -1) {
        printf("Queue is empty.\n");
        return;
    }

    // Display elements from st2 (in reverse order)
    printf("Queue elements: ");
    for (int i = top2; i >= 0; i--) {
        printf("%d ", st2[i]);
    }

    // Display elements from st1 (in order)
    for (int i = 0; i <= top1; i++) {
        printf("%d ", st1[i]);
    }

    printf("\n");
}

int main() {
    int choice;
    while (1) {
        printf("\nMenu:");
        printf("\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Display");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insert();
                break;

            case 2:
                deletee();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
*/

//double ended queue insertion , delete and print by both sides 

/*#include <stdio.h>
#include <stdlib.h>

#define SIZE 100

int deque[SIZE];
int front = -1, rear = -1;

int isFull() {
    return ((front == 0 && rear == SIZE - 1) || (front == rear + 1));
}

int isEmpty() {
    return (front == -1);
}

void insertFront(int data) {
    if (isFull()) {
        printf("Deque is full. Cannot insert at front.\n");
        return;
    }

    if (isEmpty()) {
        front = rear = 0;
    } else if (front == 0) {
        front = SIZE - 1;
    } else {
        front--;
    }

    deque[front] = data;
}

void insertRear(int data) {
    if (isFull()) {
        printf("Deque is full. Cannot insert at rear.\n");
        return;
    }

    if (isEmpty()) {
        front = rear = 0;
    } else if (rear == SIZE - 1) {
        rear = 0;
    } else {
        rear++;
    }

    deque[rear] = data;
}

void deleteFront() {
    if (isEmpty()) {
        printf("Deque is empty. Cannot delete from front.\n");
        return;
    }

    printf("Deleted from front: %d\n", deque[front]);

    if (front == rear) {
        front = rear = -1;
    } else if (front == SIZE - 1) {
        front = 0;
    } else {
        front++;
    }
}

void deleteRear() {
    if (isEmpty()) {
        printf("Deque is empty. Cannot delete from rear.\n");
        return;
    }

    printf("Deleted from rear: %d\n", deque[rear]);

    if (front == rear) {
        front = rear = -1;
    } else if (rear == 0) {
        rear = SIZE - 1;
    } else {
        rear--;
    }
}

//front
void displayFromFront() {
    if (isEmpty()) {
        printf("Deque is empty.\n");
        return;
    }

    printf("Deque (front to rear): ");
    int i = front;
    while (1) {
        printf("%d ", deque[i]);
        if (i == rear)
            break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}
//rear
void displayFromRear() {
    if (isEmpty()) {
        printf("Deque is empty.\n");
        return;
    }

    printf("Deque (rear to front): ");
    int i = rear;
    while (1) {
        printf("%d ", deque[i]);
        if (i == front)
            break;
        i = (i - 1 + SIZE) % SIZE;
    }
    printf("\n");
}

int main() {
    int choice, data;

    while (1) {
        printf("\nDouble-Ended Queue Operations:\n");
        printf("1. Insert Front\n");
        printf("2. Insert Rear\n");
        printf("3. Delete Front\n");
        printf("4. Delete Rear\n");
        printf("5. Display from Front\n");
        printf("6. Display from Rear\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter element to insert at front: ");
                scanf("%d", &data);
                insertFront(data);
                break;

            case 2:
                printf("Enter element to insert at rear: ");
                scanf("%d", &data);
                insertRear(data);
                break;

            case 3:
                deleteFront();
                break;

            case 4:
                deleteRear();
                break;

            case 5:
                displayFromFront();
                break;

            case 6:
                displayFromRear();
                break;

            case 7:
                exit(0);

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}
*/

//In priority queue insertion will be  held on based on priority .
//There are two types of priority queue !)min priorit ,2)max priority 

/*#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    int priority;
    struct Node* next;
} Node;

Node* front = NULL;

Node* createNode(int data, int priority) {
    Node* temp = (Node*)malloc(sizeof(Node));
    temp->data = data;
    temp->priority = priority;
    temp->next = NULL;
    return temp;
}

void insert(int data, int priority, int isMinQueue) {
    Node* newNode = createNode(data, priority);

    if (!front || 
        (isMinQueue && priority < front->priority) || 
        (!isMinQueue && priority > front->priority)) {
        newNode->next = front;
        front = newNode;
    } else {
        Node* curr = front;
        while (curr->next && 
              ((isMinQueue && curr->next->priority <= priority) ||
               (!isMinQueue && curr->next->priority >= priority))) {
            curr = curr->next;
        }
        newNode->next = curr->next;
        curr->next = newNode;
    }

    printf("Inserted: %d (priority: %d)\n", data, priority);
}

void deleteNode(int isMinQueue) {
    if (!front) {
        printf("Priority Queue is empty.\n");
        return;
    }

    Node* temp = front;
    front = front->next;
    printf("Deleted: %d (priority: %d)\n", temp->data, temp->priority);
    free(temp);
}

void display() {
    if (!front) {
        printf("Priority Queue is empty.\n");
        return;
    }

    printf("Priority Queue: \n");
    Node* curr = front;
    while (curr) {
        printf("Data: %d | Priority: %d\n", curr->data, curr->priority);
        curr = curr->next;
    }
}

int main() {
    int choice, data, priority, mode;

    printf("Choose Queue Mode:\n1. Min Priority Queue\n2. Max Priority Queue\nEnter: ");
    scanf("%d", &mode);
    int isMinQueue = (mode == 1) ? 1 : 0;

    while (1) {
        printf("\nMenu:\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter data and priority: ");
                scanf("%d %d", &data, &priority);
                insert(data, priority, isMinQueue);
                break;

            case 2:
                deleteNode(isMinQueue);
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
*/

///wap in c for quick sort in array

/*#include <stdio.h>
#include <stdlib.h>

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int low, int high) {
    int pivot = arr[high]; 
    int i = (low - 1); 

    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return (i + 1);
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[] = {10, 7, 8, 9, 1, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original array: \n");
    printArray(arr, n);

    quickSort(arr, 0, n - 1);

    printf("Sorted array: \n");
    printArray(arr, n);
    
    return 0;
}
*/

//wap in c using merge sort in array

/*#include <stdio.h>
#include <stdlib.h>

void merge(int arr[], int left, int mid, int right) {
    int i, j, k;
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int* L = (int*)malloc(n1 * sizeof(int));
    int* R = (int*)malloc(n2 * sizeof(int));

    for (i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    i = 0; 
    j = 0; 
    k = left; 

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k]=L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }

    free(L);
    free(R);
}

void mergeSort(int arr[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[] = {12, 11, 13, 5, 6, 7};
    int arr_size = sizeof(arr) / sizeof(arr[0]);

    printf("Given array is \n");
    printArray(arr, arr_size);

    mergeSort(arr, 0, arr_size - 1);

    printf("\nSorted array is \n");
    printArray(arr, arr_size);
    
    return 0;
}
*/

/*#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *left;
    struct node *right;

};

struct node *root = NULL;
struct node* create(){
    struct node *temp;
    temp=(struct node*)malloc(sizeof(struct node));
    printf("enter the data \n");
    scanf("%d",&temp->data);
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

void inorder(struct  node *root){
    if (root!=NULL)
    {
        inorder(root ->left);
        printf("%d",root->data);
        inorder(root->right);
    }
    
}

int main(){
    struct node *temp,*tempLeft,*tempRight;
    temp = create();
    tempLeft=create();
    tempRight = create();
    root = temp;
    root -> left = tempLeft;
    root -> right = tempRight;

   inorder(root);
}
*/

// Code in c for avl tree
/*#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int key;
    struct Node *left, *right;
    int height;
};

// Function to get height of node
int height(struct Node *n)
{
    if (n == NULL)
        return 0;
    return n->height;
}

// Utility function to get maximum of two integers
int max(int a, int b)
{
    return (a > b) ? a : b;
}

// Create new node
struct Node *createNode(int key)
{
    struct Node *node = (struct Node *)malloc(sizeof(struct Node));
    node->key = key;
    node->left = node->right = NULL;
    node->height = 1; // new node initially at height 1
    return node;
}

// Right rotate (LL case)
struct Node *rightRotate(struct Node *y)
{
    struct Node *x = y->left;
    struct Node *T2 = x->right;

    // Perform rotation
    x->right = y;
    y->left = T2;

    // Update heights
    y->height = max(height(y->left), height(y->right)) + 1;
    x->height = max(height(x->left), height(x->right)) + 1;

    return x; // new root
}

// Left rotate (RR case)
struct Node *leftRotate(struct Node *x)
{
    struct Node *y = x->right;
    struct Node *T2 = y->left;

    // Perform rotation
    y->left = x;
    x->right = T2;

    // Update heights
    x->height = max(height(x->left), height(x->right)) + 1;
    y->height = max(height(y->left), height(y->right)) + 1;

    return y; // new root
}

// Get balance factor
int getBalance(struct Node *n)
{
    if (n == NULL)
        return 0;
    return height(n->left) - height(n->right);
}

// Recursive insert into AVL Tree
struct Node *insert(struct Node *node, int key)
{
    // 1. Perform normal BST insertion
    if (node == NULL)
        return createNode(key);

    if (key < node->key)
        node->left = insert(node->left, key);
    else if (key > node->key)
        node->right = insert(node->right, key);
    else
        return node; // No duplicates

    // 2. Update height of this ancestor node
    node->height = 1 + max(height(node->left), height(node->right));

    // 3. Get balance factor
    int balance = getBalance(node);

    // 4. Balance cases

    // Left Left (LL)
    if (balance > 1 && key < node->left->key)
        return rightRotate(node);

    // Right Right (RR)
    if (balance < -1 && key > node->right->key)
        return leftRotate(node);

    // Left Right (LR)
    if (balance > 1 && key > node->left->key)
    {
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }

    // Right Left (RL)
    if (balance < -1 && key < node->right->key)
    {
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }

    return node; // unchanged if balanced
}

void inorder(struct Node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->key);
        inorder(root->right);
    }
}

int main()
{
    struct Node *root = NULL;

    int arr[] = {10, 20, 30, 40, 50, 25};
    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < n; i++)
        root = insert(root, arr[i]);

    printf("Inorder traversal of AVL Tree: ");
    inorder(root);
    printf("\n");

    return 0;
}*/

// a simple from for graph using adjacency matrix
/*#include <stdio.h>

#define MAX 100
int main(){
    int adj[MAX][MAX],n,i,j;

    int a ,s, d,edge,max;


printf("Enter the number of vertices : ");
    scanf("%d",&n);

    printf("Enter the number of edges : ");
    scanf("%d",&edge);

    max = n*(n-1);

    if(edge > max){
        printf("Error : number of edges exceeds maximum possible edges\n");
        return 1;
    }

    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            adj[i][j] = 0;
        }
    }

    printf("Enter the edges (source destination) : \n");
    for(i=0;i<edge;i++){
        scanf("%d %d",&s,&d);
        if(s<0 || s>=n || d<0 || d>=n){
            printf("Error : invalid edge\n");
            i--;
        }else{
            adj[s][d] = 1;
            adj[d][s] = 1; 
        }
    }

    printf("Adjacency Matrix : \n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            printf("%d ",adj[i][j]);
        }
        printf("\n");
    }

    return 0;
}*/

/*#include <iostream>
#include <cstdlib>
using namespace std;

struct Node {
    int data;
    Node* next;
};

struct List {
    Node* head;
};

Node* makeNode(int value) {
    Node* n = (Node*)malloc(sizeof(Node));
    n->data = value;
    n->next = NULL;
    return n;
}

List* createGraph(int V) {
    List* graph = (List*)malloc(V * sizeof(List));
    for (int i = 0; i < V; i++) {
        graph[i].head = NULL;
    }
    return graph;
}

void addEdge(List* graph, int src, int dest) {
    // src -> dest
    Node* newNode = makeNode(dest);
    newNode->next = graph[src].head;
    graph[src].head = newNode;

    newNode = makeNode(src);
    newNode->next = graph[dest].head;
    graph[dest].head = newNode;
}

void printGraph(List* graph, int V) {
    for (int i = 0; i < V; i++) {
        cout << "Vertex " << i << ":";
        Node* temp = graph[i].head;
        while (temp) {
            cout << " -> " << temp->data;
            temp = temp->next;
        }
        cout << endl;
    }
}

int main() {
    int V = 5;
    List* graph = createGraph(V);

    addEdge(graph, 0, 1);
    addEdge(graph, 0, 4);
    addEdge(graph, 1, 2);
    addEdge(graph, 1, 3);
    addEdge(graph, 1, 4);
    addEdge(graph, 2, 3);
    addEdge(graph, 3, 4);

    printGraph(graph, V);

    for (int i = 0; i < V; i++) {
        Node* temp = graph[i].head;
        while (temp) {
            Node* toFree = temp;
            temp = temp->next;
            free(toFree);
        }
    }
    free(graph);

    return 0;
}
*/

// dfs using stack in c++
/*#include <iostream>
#include <stack>

using namespace std;

#define MAX 100

void dfs(int graph[MAX][MAX], int V, int start) {
    int visited[MAX] = {0}; 
    stack<int> s;

    s.push(start);
    visited[start] = 1;

    while (!s.empty()) {
        int node = s.top();
        s.pop();
        cout << node << " ";

        for (int i = 0; i < V; i++) {
            if (graph[node][i] == 1 && !visited[i]) {
                s.push(i);
                visited[i] = 1;
            }
        }
    }
}


int main() {
    int graph[MAX][MAX], V, E, start;
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;

    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            graph[i][j] = 0;
        }
    }

    cout << "Enter edges (source destination):\n";
    for (int i = 0; i < E; i++) {
        int src, dest;
        cin >> src >> dest;
        graph[src][dest] = 1;
        graph[dest][src] = 1; 
    }

    cout << "Enter starting vertex for DFS: ";
    cin >> start;

    cout << "DFS traversal starting from vertex " << start << ": ";
    dfs(graph, V, start);
    cout << endl;

    return 0;
}
*/

/*//dfs using recursion in c++ withour using vector
#include <iostream>
#include <cstdlib>

using namespace std;

#define MAX 100

void dfs(int graph[MAX][MAX], int V, int node, int visited[]) {
    visited[node] = 1;
    cout << node << " ";

    for (int i = 0; i < V; i++) {
        if (graph[node][i] == 1 && !visited[i]) {
            dfs(graph, V, i, visited);
        }
    }
}

int main() {
    int graph[MAX][MAX], V, E, start;
    cout << "Enter number of vertices: ";
    cin >> V;
    cout << "Enter number of edges: ";
    cin >> E;

    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            graph[i][j] = 0;
        }
    }

    cout << "Enter edges (source destination):\n";
    for (int i = 0; i < E; i++) {
        int src, dest;
        cin >> src >> dest;
        graph[src][dest] = 1;
        graph[dest][src] = 1; 
    }

    cout << "Enter starting vertex for DFS: ";
    cin >> start;

    int visited[MAX] = {0}; 
    cout << "DFS traversal starting from vertex " << start << ": ";
    dfs(graph, V, start, visited);
    cout << endl;

    return 0;
}

*/

//topological sort

#include<stdio.h>
#define max 100
int adj[max][max];
int indegree[max];
int queue[max];
int r = -1 , f = 0;

void topological_sort(int v){
    int i, j, count = 0;
    // Calculate indegree of each vertex
    for(i=0; i<v; i++){
        indegree[i] = 0;
        for(j=0; j<v; j++){
            if(adj[j][i] == 1)
                indegree[i]++;
        }
    }
    // Enqueue all vertices with indegree 0
    for(i=0; i<v; i++){
        if(indegree[i] == 0)
            queue[++r] = i;
    }
    printf("Topological Order: ");
    while(f <= r){
        int u = queue[f++];
        printf("%d ", u);
        count++;
        for(j=0; j<v; j++){
            if(adj[u][j] == 1){
                indegree[j]--;
                if(indegree[j] == 0)
                    queue[++r] = j;
            }
        }
    }
    if(count != v)
        printf("\nCycle detected! Topological sort not possible.");
    printf("\n");
}

int main(){
    int v,e,i,j,s,d;
    printf("Enter the number of vertices : ");
    scanf("%d",&v);
    printf("Enter the number of edges : ");
    scanf("%d",&e);

    for(i=0;i<v;i++){
        for(j=0;j<v;j++){
            adj[i][j] = 0;
        }
    }

    printf("Enter the edges (source destination) : \n");
    for(i=0;i<e;i++){
        scanf("%d %d",&s,&d);
        if(s<0 || s>=v || d<0 || d>=v){
            printf("Error : invalid edge\n");
            i--;
        }else{
            adj[s][d] = 1;
        }
    }

    printf("Adjacency Matrix : \n");
    for(i=0;i<v;i++){
        for(j=0;j<v;j++){
            printf("%d ",adj[i][j]);
        }
        printf("\n");
    }

    topological_sort(v);

    return 0;
}