#include <mpi.h>
#include <stdio.h>

int main() {
    int pid, np;
    int sendbuf[4] = { 10, 20, 30, 40 };
    int recvbuf;

    MPI_Init(NULL, NULL);
    MPI_Comm_rank(MPI_COMM_WORLD, &pid);
    MPI_Comm_size(MPI_COMM_WORLD, &np);


    MPI_Scatter(
		sendbuf, 1, MPI_INT,
        &recvbuf, 1, MPI_INT,
        0, 
		MPI_COMM_WORLD
	);

    printf("Process %d received %d\n", pid, recvbuf);

    MPI_Finalize();
    return 0;
}
