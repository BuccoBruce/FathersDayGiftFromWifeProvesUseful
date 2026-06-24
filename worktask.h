class WorkTask
{
  bool isDone { false };
  int taskID { 1 };
  int tasksToDo {};

public:
  void SetTasksToDo(int count)
  {
    tasksToDo = count;
  }

  void Execute()
  {
    if (tasksToDo > 0)
    {
      std::cout << "Work Task " << taskID << " in progress. 💪\n";
      ++taskID;
      --tasksToDo;
    }
  }

  bool Done()
  {
    std::cout << "Checking whether work tasks are done. 📋\n";
    if (tasksToDo > 0)
      isDone = false;
    else
      isDone = true;

    return isDone;
  }
};
