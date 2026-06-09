#include <mpi.h>
#include <stdio.h>

int main()
{
	int size, rank;
	
	MPI_Init(NULL, NULL);
	MPI_Comm_size(MPI_COMM_WORLD, &size);
	MPI_Comm_rank(MPI_COMM_WORLD, &rank);
	
	

	if (size <= 4 && size > 0)
	{
		printf("Number of processes: %d\n", size);
	}
	else
	{
		MPI_Finalize();
		printf("Insufficient Processes.\n");
		return 1;
	}


	MPI_Finalize();
	return 0;
}
