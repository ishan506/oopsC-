 //ui
 #ifndef BIRD_H
 #define Bird_H
 #include <iostream>
using namespace std;
//create an abstract class
class Bird{
public :
virtual void eat()=0;
virtual void fly()=0;

};
//child
class sparrow : public Bird {
    public :
    void eat()override;
     void eat()override;
};
 

