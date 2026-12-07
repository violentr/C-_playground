#include <iostream>
#include <vector>


class Move{
  private:
    int *data;
  public:
    Move(int d){
      data = new int;
      *data = d;
    }
    /* Move constructor is a special constructor that transfers the ownership of
     * recources (such ads dynamically allocated memory, file handles or
     * sockets) from object to another instead of copying them */

    Move(Move &&source) :data{source.data}{
      std::cout << "Move constructor called with value: " << *data <<  std::endl;
      source.data = nullptr;
    }
  ~Move(){
    if (data != nullptr){
      std::cout << "Destructor called on " << *data <<  std::endl;
    }else{

      std::cout << "Destructor called on nullptr" <<  std::endl;
    }
    delete data;
  }

  void displayData(){
    if (data){
      std::cout << "Value : " << *data << std::endl;
    }else{
      std::cout << "No Data ! " << std::endl;
    }
  }
};


int main(){
  Move obj1(12);
  /* std way to use move constructor */
  Move obj2 = std::move(obj1);

  std::vector<Move> objects;
  /* Move{100} - rvalue */
  objects.push_back(Move{100});

  obj1.displayData();
  obj2.displayData();
  objects[0].displayData();
}
