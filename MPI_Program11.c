#include <mpi.h>
#include <stdio.h>

int main() 
{
    int pid, np;
    int send = 0;
    int recv[4];

    MPI_Init(NULL, NULL);
    MPI_Comm_rank(MPI_COMM_WORLD, &pid);
    MPI_Comm_size(MPI_COMM_WORLD, &np);


    send = pid * 10;

    MPI_Gather(
		&send, 
		1, 
		MPI_INT,
        recv, 
		1, 
		MPI_INT,
        0, 
		MPI_COMM_WORLD
	);

    if (pid == 0) 
	{
        printf("Gathered values: ");
        for (int i = 0; i < 4; i++)
		{
            printf("%d ", recv[i]);
		}
        printf("\n");
    }

    MPI_Finalize();
    return 0;
}
