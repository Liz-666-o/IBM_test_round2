
#include <iostream>
#include <string>
using namespace std;

// 基类：人
class Person {
private:
    string name;
    int age;

public:
    // 构造函数
    Person(const string& n = "", int a = 0) : name(n), age(a) {}

    // 设置信息
    void setInfo(const string& n, int a) {
        name = n;
        age = a;
    }

    // 显示信息（虚函数，便于扩展）
    virtual void display() const {
        cout << "姓名：" << name << "\n年龄：" << age << endl;
    }

    // 获取姓名（封装特性）
    string getName() const { return name; }
    
    // 设置年龄（封装特性）
    void setAge(int a) { age = a; }
};

// 派生类：学生
class Student : public Person {
private:
    string studentID; // 学号（学生特有属性）

public:
    // 构造函数
    Student(const string& n = "", int a = 0, const string& id = "") 
        : Person(n, a), studentID(id) {}

    // 设置学生信息
    void setStudentInfo(const string& n, int a, const string& id) {
        setInfo(n, a);  // 调用基类方法
        studentID = id;
    }

    // 重写显示方法
    void display() const override {
        Person::display(); // 调用基类显示方法
        cout << "学号：" << studentID << endl;
    }

    // 学生特有方法
    void study() const {
        cout << getName() << "（学号：" << studentID << "）正在学习" << endl;
    }
};

int main() {
    // 创建基类对象
    cout << "=== 基类Person演示 ===" << endl;
    Person person("张三", 25);
    person.display();
    cout << endl;

    // 创建派生类对象
    cout << "=== 派生类Student演示 ===" << endl;
    Student student;
    student.setStudentInfo("李四", 20, "2024001");
    student.display();
    student.study();
    cout << endl;

    // 通过基类指针演示多态
    cout << "=== 多态演示 ===" << endl;
    Person* p = &student;
    p->display(); // 调用的是Student类的display方法

    return 0;
}