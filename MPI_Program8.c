#include <mpi.h>
#include <stdio.h>

int main() {
    int pid, np, data;

    MPI_Init(NULL, NULL);
    MPI_Comm_rank(MPI_COMM_WORLD, &pid);
    MPI_Comm_size(MPI_COMM_WORLD, &np);


    if (pid == 0) 
    {
        data = 100;  
    }

    MPI_Bcast(
		&data, 
		1, 
		MPI_INT, 
		0, 
		MPI_COMM_WORLD
	);

    printf("Process %d received data = %d\n", pid, data);

    MPI_Finalize();
    return 0;
}
