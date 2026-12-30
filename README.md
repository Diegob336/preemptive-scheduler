# Preemptive Scheduler

- I am curious on how a scheduler works under the hood and what better way to understand how something works than to make one yourself!

- To keep myself accountable I will keep track of my daily progress. I hope this will force me to lock in, as I have a tendency to start off strong and slowly start working on a project less and less, until it is dead in the water. 

## Journal

### December 22
- Before starting to write any code, I need to give myself the necessary background information.

- Reading up on what a preemptive scheduler is and the different scheduling policies like First Come First Serve, Shortest job to completion,
Round robin.

- Given my embedded background, my scheduler will prioritize responsiveness as Real time systems need to quickly handle events. Given that I need to look into scheduling policies that are aptly suited for my real time needs. 

- The scheduling policy most rtos' use is fixed-priority preemptive scheduling. In cases where tasks have the same priority they take turns executing in a round robin fashion.


#### Questions

- What data structures do I need to implement my scheduler? What information do I need to keep track of?


### December 23

- Starting to write some code today. Creating the task_t struct that holds the state of the struct, a function pointer to the piece of code being run, the priority of the task.

- Making a simple state Machine to lay out the logic.

![Architecture Diagram](images/scheduler-state-machine.svg)

- Simple Diagram showing the general flow of the scheduler. It tackles the highest priority first, if nothing with a higher priority interrupts it, it runs till completion. If tasks have the same priority, the scheduler rotates between them. If a higher priority task shows up, it will preempt the currently running task and run until completion, assuming nothing with a even higher priority shows up.

#### Questions

- How should the scheduler keep track of how many tasks are running?

- How does the scheduler switch between tasks?

- How does the scheduler resume where it left off in the preempted task?

- Do the higher priority tasks get run to completion?
    - I belvieve they do which is why they should be short.

### December 24

- Today we will work on actually coding something up.

- Everytime a task is added, the scheduler should check whether the newly added task has a higher priority than the currently running task. 

### December 25

- Okay so didn't end up coding up anything, can't expect too much on the holidays :)

- Will be locked in after

- Doing some light reading on process control blocks and continue to think on how I want to attack this scheduler.

### December 27

- Reading FREErtos' documentation to better understand how they execute context switching. 

- Writing my own queue implementation to be used for the ready queue.

### December 28

- Didn't have much time to work today but I set up GTest

### December 29

- My pc that I shipped from californian arrived and spent way too much time setting up my enviroment and getting into the weeds of Neovim.
- Wrote some unit tests and in running them I realized that I implemented my queue incorrectly. Looking back I have no idea what I was doing, guess I forgot how a queue worked :(.
- Will fix it next time.






