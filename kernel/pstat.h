#ifndef PSTAT_H
#define PSTAT_H

enum procstate { UNUSED, USED, SLEEPING, RUNNABLE, RUNNING, ZOMBIE };

struct rusage {
  uint cputime;
};

struct pstat {
  int pid;               // Process ID
  enum procstate state;  // Process state
  uint64 size;           // Size of process memory (bytes)
  int ppid;              // Parent process ID
  char name[16];         // Command name
  int priority;
  uint readyTime;
};

#endif
