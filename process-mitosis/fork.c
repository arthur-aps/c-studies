#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>

int main() {
    printf("Hello before calling fork()\n");

    pid_t ppid = getpid();
    pid_t cpid = fork();

    if(cpid == 0)
        printf("Hello from the child process! The parent's pid is: %d\n", ppid);
    else
        printf("Hello from the parent process! The child's pid is: %d\n", cpid);

    return 0;
}