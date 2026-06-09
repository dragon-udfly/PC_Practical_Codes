#include <mpi.h>
#include <stdio.h>

int main() 
{
    int pid, np;
    int sum;

    MPI_Init(NULL, NULL);
    MPI_Comm_rank(MPI_COMM_WORLD, &pid);
    MPI_Comm_size(MPI_COMM_WORLD, &np);


    int value = pid + 1;

    MPI_Reduce(
		&value, 
		&sum, 
		1, 
		MPI_INT,
        MPI_SUM, 
		0, 
		MPI_COMM_WORLD
	);

    if (pid == 0) 
	{
        printf("Sum = %d\n", sum);
    }

    MPI_Finalize();
    return 0;
}
