#include "Zombie.hpp"

int main(void)
{
    Zombie  *heapZombie;

    heapZombie = newZombie("HeapWalker");
    heapZombie->announce();

    randomChump("StackChump");

    delete heapZombie;
    return(0);
}