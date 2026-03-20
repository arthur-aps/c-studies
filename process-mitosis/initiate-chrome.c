#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>

// spawns a new process from an executable file and a list of arguments. Thanks, Core Dumped.
int createProcess(char *path, char *argv[]) {
    pid_t pid = fork();
    if(pid < 0)
        return -1;
    if (pid == 0) {
        execv(path, argv);
        _exit(127);
    }

    printf("Chrome aberto com sucesso!\n");
    return 0;
}

int main() {
    char *argv[] = { "google-chrome-stable", NULL };

    createProcess("/usr/bin/google-chrome-stable", argv);

    return 0;
}