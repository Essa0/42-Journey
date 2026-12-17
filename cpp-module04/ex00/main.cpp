#include "include/Animal.hpp"
#include "include/WrongAnimal.hpp"
#include "include/WrongCat.hpp"
#include "Cat.hpp"
#include "Dog.hpp"

int main()
{

    std::cout << "==Correct work with animal==" << std::endl;
    const Animal *an = new Animal();
    const Animal *d = new Dog();
    const Animal *i = new Cat();
    std::cout << d->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    i->makeSound();
    d->makeSound();
    an->makeSound();

    delete an;
    delete d;
    delete i;

    std::cout << std::endl << "==Wrong work with animal==" << std::endl;
    const WrongAnimal *wa = new WrongAnimal();
    const WrongAnimal *wc = new WrongCat();
    std::cout << wc->getType() << " " << std::endl;
    wc->makeSound();
    wa->makeSound();
    delete wa;
    delete wc;
    return 0;
}