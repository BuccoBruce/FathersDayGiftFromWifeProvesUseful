#pragma once
class CoffeePot
{
  bool isFull { false };
  int poursLeft { };
  int fullPotPours { 5 };

public:
  bool Empty()
  {
    std::cout << "Checking whether pot is empty. 🫖\n";
    return (isFull ? false : true);
  }

  void Make()
  {
    if (isFull){
      std::cout << "Cannot make coffee in a full coffee pot!\n";
    }
    else
    {
      if  (poursLeft <= 0)
      {
        std::cout << "Making more coffee. 💧\n";
        poursLeft = fullPotPours;
        isFull = true;
      }
    }
  }

  void Pour()
  {
    if (poursLeft > 0)
    {
      if (poursLeft == 1)
        std::cout << poursLeft << " pour left!!! 🚨\n";
      else
      {
        std::cout << poursLeft << " pours left. ";
        if (poursLeft > (fullPotPours / 2))
          std::cout << "✅";
        else if (poursLeft > (fullPotPours / 4))
          std::cout << "⚠️";
        else
          std::cout << "🚨";
        std::cout << "\n";
      }
      
      --poursLeft;
      if (poursLeft == 0)
        isFull = false;
    }
  }
};
