// Basic Point to Point Communication
// Sending one integer value from one process to another process

#include <mpi.h>
#include <stdio.h>
int main()
{
	int size, rank;

	MPI_Init(NULL, NULL);
	MPI_Comm_size(MPI_COMM_WORLD, &size);
	MPI_Comm_rank(MPI_COMM_WORLD, &rank);

	if (size == 2)
	{
		if (rank == 0)
		{
			int Send_msg = 10;
			MPI_Send(&Send_msg, 1, MPI_INT, 1, 50, MPI_COMM_WORLD);
			printf("My processor id is %d and I'm the sender. The msg is %d \n", rank, Send_msg);
		}

		if (rank == 1)
		{
			int Recv_msg;
			MPI_Recv(&Recv_msg, 1, MPI_INT, 0, 50, MPI_COMM_WORLD, MPI_STATUSES_IGNORE);
			printf("My processor id is %d and I'm the receiver. The msg is %d \n", rank, Recv_msg);
		}
	}
	else
	{
		MPI_Finalize();
		return 1;
	}

	MPI_Finalize();
	return 0;
}