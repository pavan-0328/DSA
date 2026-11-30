#include <iostream>
#include<string>

using namespace std;

//classes & objects 
// -> objects are the entities in real worls 
// -> class is like blueprint of these entities 

// -> every object is assoiated with methods and properties 

/*
// Class -> blueprints 
    | -> properties 
    | -> methods 
     
// 
*/


/*
    OPPS 
    -> Encapsulation 
    -> Abstraction 
    -> inheritance 
    -> polymorphism 

    **Encapsulation** 
        Wrapping up data & member functions in a single unit called class 
        ________________________________
        |   Data   | member function    |
        |          |                    |
        |__________|____________________|
        -->apllication 
            -> data hiding (using private assess specifier)

    **Inheritance** (code reusability)  
        when properties & member functions of the base class are passed down on to the derived class 
        //Syntax class Class_name : access_specifier Parent_class_name {};
        |
        |-> first parent class constructor is called and then child constructor is called 
        |-> in destructor first the child class properties are called and then parent class properies are called 
        |-> parametarized constructors are not called by default in c++ we need to call them in base class
        
        |
        |--> Single level inheritance |Parent | -> |Child| 
        |--> Muli-level inheritance   |Parent | -> | Parent| -> |Child|
        |--> multiple inheritance (one child inharit from two parents) |Parent| -> |Child| <- |Parent|  //Syntax class child_name : public parent_1, public parent_2{}
        |--> hierarchial inheritance |Child | <- | Parent | -> |Child| 
        |--> Hybrid inheritance (Mix of all inheritance) 

        |Modes of inhertance |
        |           | Public Mode | Protected Mode | Private Mode |
        | Public    | Public      | Protected      | Private      |
        | Protected | Protected   | Protected      | Private      |
        | Private   |Not inherited| Not inherited  |Not inherited |


    **Polymorphism** 
        The ability of an object to take different forms or behave in different ways depending on the context in which they are used

        | -> Compile Time Polymorphism (Ex: Constructor overloading)
                . The output can be predicted during the compile time
                . Function Overloading (2 or more functions with same name but differ in parameters)
                . Operator Overloading 

        | -> Runtime Polymorphism (Dynamic Polymoriphism)
                . Function Overriding 
                    -> 
                    -> 
                . Virtual Function (this is expected to be overiding by the derived class)
                    -> Virtual functions are dynamic in nature 
                    -> Defined by the keywoard "virtual" inside a base class and are always declared with a base class and overriddent in a child class 
                    -> its called during runtime 
                    virtual type fun_name() = 0; // pure virtual function 

                
    **Abstraction ** 
        . Hiding all the unnecessary details & showing only the importent parts 
        . Abstract classes 
            -> Abstract classes are used to provide a base class from which other classes can be derived 
            -> they cant be instantiated they are ment to be inherited 
            -> this are typically used to define and interface for derived classes 
            -> any class that has a pure virtual function it will be derived class 

    Static Keyword 
        .Static Variables  
            --> variables declared as static in a function are created & initialised once for the life time othe program 
            --> static variables in a class are created & initialised once. they are shared by all the object of the class


            fun() {
                static int x = 0;
                cout << "X" << x <<endl;
                x++;
            }
            
            fun()
            fun()
            fun()
        . Static Objects 
            --> till will stored in the entire life time of the program 
    
    **Friend Function**
        -> its a special function than can access private & protected members 
            1) Global function 
            2) a function/method of another class 
        
        class Box{
            int len = 10;
            friend void show(Box);
            
        };
        
        void show(Box obj){
            cout << obj.len << endl;
        }

    **Friend Class** 
        -> A friend class is a special class that can access private and protected members of another object 
        -> it is a one sided relation ship 
        class X{
            private: 
                int a = 4;

                friend class Y;
        };
        
        class Y {
            public:
                void show(X obj){
                    cout << obj.a << endl
                }
        };
    
        
        
        
    



        
    
*/

//syntax 

/*
    class class_name{


        //access modifiers  (default = private for all )
        --> public  = data & methods are accessable inside and outside the class 
        --> private = data & methods are only accessable in the class  
        --> protected = data & methods are accessable in and derived class of the class -->inheritence 

        properties / atrributes 
        
        methods / membor functions
            -->setters 
            -->getter  

            --> *Constructor*  ( its always public)
                
                    --> Special function that is invoked when new object created (during initialisation)
                    -> Same name as Class name 
                    -> it doesnt have any return type 
                    -> only called once (automatically), at the time of object creation 
                    -> memory allocation happens when constructor is called
                    -> A class can have multiple constructors its called constructor overloding (polymorphism).
                    |
                    |-> Non- parametarized 
                    |-> parametarized 
                    |-> copy constructor 
                            -> special constructor (default given by c++) used to copy properties of one object into another
                            -> it will create an exact copy of the given object

                            |-> Shallow copy 
                                `A shallow copy is used copy all the property values from one obj to another`
                                (problem -> when the memory of a property is dynamically allocated)
                            |-> Deep copy 
                                `A deep copy, on the other hand, not only copies the values but also make copies of any dynamically allocated memory`
                                (this should be used defined c++ will not give by default)

                            
                            

                    *The `this` pointer*
                        |-> this is a special pointer in C++ that points to the current object
                        |-> this->prop is same as *(this).prop
                          Object(mem) 
                        |           |
                        |           | <-- this 
                        |           |
                        |___________|
            
            --> *Destructor*
                -> //Syntax// ~className(){};
                --> C++ will give default Destructor but cant be used for dynamically allocate memory
                --> we use the delete keyword to destruct the dynamically allocated memory.
                --> this will be called automatically when the object is out of scop

    
                        


    };



*/

/*

class Teacher {

    //properties 
public: // access modifiers public, private protected   
    string name;
    string dept;
    string subject;

private: 
    double salary;

public:

    Teacher(){ // non - parametarized 
        cout << " I am Constructer\n";
    }

    Teacher(string name, string dept, string subject, double sal)
    { // parametarized 
        this->name = name;
        this->dept = dept;
        this->subject = subject;
        this->salary = sal;
    }

    //copy constructor
    Teacher(Teacher &obj){
        this->name = obj.name;
        this->subject = obj.subject;
        this->salary = obj.salary;
        this->dept = obj.dept;
        cout << ""

    }
    //methods 
    void changeDept(string newDept){
        dept = newDept;
    }


    //setter  to set private values of the class 
    void setSalary(int s){
        salary = s;
    }

    //getters to get private values of the class
    double getSalary(){
        return salary;
    }

};
*/

class Person{

}

int main(){S

    Teacher T1; // ". " operator is used to access the mehtods and properties in of the class object;

    T1.name="PAVAN";
    T1.subject = "C++";
    T1.dept = "CS";

    Teacher T2("name","subject","dept",10.0);
    //T1.salary = 100; // error salary is private 
    Teacher T3(T1);
    
    return 0;
}
