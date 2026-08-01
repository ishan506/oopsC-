 #include <iostream>
using namespace std;
// class Animal {

// };

class Animal {
    public :
    //data member state property
    int age;
    
    //behavious member function 
void sleep(){
cout<<"sleep";
}
    
};
int main() {
    //1
    //cout<<sizeof(Animal);
    Animal *ramesh=new Animal ;
     (*ramesh).age=12;
    // cout<<ramesh.age;
    //  ramesh.sleep();
ramesh->age=12;
cout<<ramesh->age;
cout<<(*ramesh).age;
ramesh->sleep();
    return 0;
}