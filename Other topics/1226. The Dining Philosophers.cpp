#include <mutex>
using namespace std;

class DiningPhilosophers {
    mutex mtx[5]; //1 mutex for 1 fork
public:
    DiningPhilosophers() {
        
    }

    void wantsToEat(int ph,
                    function<void()> pickLeftFork,
                    function<void()> pickRightFork,
                    function<void()> eat,
                    function<void()> putLeftFork,
                    function<void()> putRightFork) 
    {
        //even will pick -> right fork - left fork
		//odd will pick -> left fork - right fork
        int left=ph;
        int right=(ph+1)%5;

        if(ph%2==0)
        {
            lock_guard<mutex> lockRight(mtx[right]);
            lock_guard<mutex> lockLeft(mtx[left]);

            pickRightFork();
            pickLeftFork();
            eat();
            putRightFork();
            putLeftFork();
        }
        else
        {
            lock_guard<mutex> lockLeft(mtx[left]);
            lock_guard<mutex> lockRight(mtx[right]);

            pickLeftFork();
            pickRightFork();
            eat();
            putLeftFork();
            putRightFork();
        }
    }
};
/*
lock_guard is like a safety robot that says:
"Don’t worry kid, when you finish eating or leave the room, I’ll automatically put back the forks."

adopt_lock just tells the robot:
"The kid already picked up this fork, just keep track of it — don’t grab it again."
*/