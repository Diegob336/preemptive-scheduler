# Preemptive Scheduler

- I am curious on how a scheduler works under the hood and what better way to understand how something works than to make one yourself!

- To keep myself accountable I will keep track of my daily progress. I hope this will force me to lock in, as I have a tendency to start off strong and slowly start working on a project less and less, until it is dead in the water. 

## Journal

### December 22
- Before starting to write any code, I need to give myself the necessary background information.

- Reading up on what a preemptive scheudler is and the different scheduling policies like First Come First Serve, Shortest job to completion,
Round robin.

- Given my embedded background, my scheudler will prioritize resposnvieness as Real time systems need to quickly handle events. Given that I need to look into scheduling policies that are aptly suited for my real time needs. 

- The scheduling policy most rtos' use is fixed-priority preemptive scheduling. In cases where tasks have the same priority they take turns executing in a round robin fashion.


#### Questions

- What data structures do I need to implement my scheduler? What information do I need to keep track of?


### December 23

- Starting to write some code today. Creating the task_t struct that holds the state of the struct, a function pointer to the piece of code being run, the priority of the task.

#### Questions

- How should the scheduler keep track of how many tasks are running?

- How does the scheduler switch between tasks?

- How does the scheduler resume where it left off in the preempted task?







