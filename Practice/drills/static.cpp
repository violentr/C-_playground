#include <iostream>
/* Playing with the static variables */

class Horse {
    std::size_t legs{4};
  public:
    /* will be applied for every object */
    static std::size_t speed;
  void description(){
    std::cout << "Legs: " << legs << std::endl;
  }
};

std::size_t Horse::speed = 5;

int main(){
  Horse horse;
  Horse horse2;
  std::cout << "Horse Speed: " << horse.speed << std::endl;
  std::cout << "Horse Speed: " << horse.speed << std::endl;
  std::cout << "Horse Description: " << std::endl;
  horse.description();
  Horse::speed = 15;
  std::cout << "Horse[2] Speed: " << horse2.speed << std::endl;
}
