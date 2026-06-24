#include "coffee_cup.h"
#include "coffee_pot.h"
#include <iostream>

void CoffeeCup::Refill(CoffeePot& pot)
{
  if (isFull)
  {
    std::cout << "Cannot fill a full coffee cup!\n";
    return;
  }

  std::cout << "Refilled cup.\n";

  isFull = true;

  pot.DrainPot();
}