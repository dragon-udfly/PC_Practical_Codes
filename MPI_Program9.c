#include <mpi.h>
#include <stdio.h>

int main() 
{
    int pid, np;
    int a[5];

    MPI_Init(NULL, NULL);
    MPI_Comm_rank(MPI_COMM_WORLD, &pid);
    MPI_Comm_size(MPI_COMM_WORLD, &np);


    if (pid == 0) 
	{
        for (int i = 0; i < 5; i++)
		{
            a[i] = 30;
		}
    }


    MPI_Bcast(
		a, 
		5, 
		MPI_INT, 
		0, 
		MPI_COMM_WORLD
	);

    printf("PID %d received: ", pid);
    for (int i = 0; i < 5; i++)
	{
        printf("%d ", a[i]);
	}
    printf("\n");

    MPI_Finalize();
    return 0;
}
