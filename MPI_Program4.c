// Ring Topology- Basic Example

#include <stdio.h>
#include <mpi.h>

int main()
{
	int size, rank;
	const int ADD = 10;

	MPI_Init(NULL, NULL);
	MPI_Comm_size(MPI_COMM_WORLD, &size);
	MPI_Comm_rank(MPI_COMM_WORLD, &rank);

	if (rank == 0) // first process
	{
		int send = rank + ADD;
		int recv;

		MPI_Send(&send, 1, MPI_INT, 1, 50, MPI_COMM_WORLD);

		MPI_Recv(&recv, 1, MPI_INT, (size - 1), 50, MPI_COMM_WORLD, MPI_STATUS_IGNORE);
		
		printf("PID: %d, Received: %d\n", rank, recv);
	}
	else if(rank != (size - 1)) // processes that are not the last process
	{
		int send = rank + ADD;
		int recv;

		MPI_Recv(&recv, 1, MPI_INT, (rank - 1), 50, MPI_COMM_WORLD, MPI_STATUS_IGNORE);

		printf("PID: %d, Received: %d\n", rank, recv);

		MPI_Send(&send, 1, MPI_INT, (rank + 1), 50, MPI_COMM_WORLD);
	}
	else // last process
	{
		int send = rank + ADD;
		int recv;

		MPI_Recv(&recv, 1, MPI_INT, (rank - 1), 50, MPI_COMM_WORLD, MPI_STATUS_IGNORE);

		printf("PID: %d, Received: %d\n", rank, recv);

		MPI_Send(&send, 1, MPI_INT, 0, 50, MPI_COMM_WORLD);
	}

	MPI_Finalize();
	return 0;
}