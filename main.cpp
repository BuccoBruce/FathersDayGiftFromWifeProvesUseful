#include <iostream>
#include "coffee_cup.h"
#include "worktask.h"
#include "coffee_pot.h"

int main()
{
  WorkTask workTask {};
  CoffeeCup coffeeCup {};
  CoffeePot coffeePot {};
  coffeeCup.SetPot(&coffeePot);

  workTask.SetTasksToDo(10); 

  do
  {
    coffeeCup.Drink();
    workTask.Execute();
    if (coffeeCup.Empty())
    {
      if (coffeePot.Empty())
        coffeePot.Make();
      coffeeCup.Refill();
    }
  } while (!workTask.Done());

  coffeeCup.printCoffeeASCII();

	return 0;
}
