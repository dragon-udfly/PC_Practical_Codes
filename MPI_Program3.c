#include <mpi.h> 
#include <stdio.h> 

int main()
{
	int size, rank;

	MPI_Init(NULL, NULL);
	MPI_Comm_size(MPI_COMM_WORLD, &size);
	MPI_Comm_rank(MPI_COMM_WORLD, &rank);
	MPI_Status sta;

	if (size == 2)
	{
		if (rank == 0)
		{
			int Send_Num[5] = { 10,20,30,40,50 };
			// int Send_Num[] = { 10,20,30,40,50 };

			MPI_Send(&Send_Num, 5, MPI_INT, 1, 50, MPI_COMM_WORLD);

			printf("My processor id is %d and I'm the sender. \n", rank);
		}

		if (rank == 1)
		{
			int Recv_msg[5];
			int sum = 0;

			MPI_Recv(&Recv_msg, 5, MPI_INT, 0, 50, MPI_COMM_WORLD, &sta);

			printf("My processor id is %d and I'm the receiver. \n", rank);

			printf("Received Messages are,\n");
			for (int i = 0;i < 5;i++)
			{
				printf("%d \n", Recv_msg[i]);
			}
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