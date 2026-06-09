#include <stdio.h>
#include <mpi.h>

int main()
{
	int size, rank;

	MPI_Init(NULL, NULL);
	MPI_Comm_size(MPI_COMM_WORLD, &size);
	MPI_Comm_rank(MPI_COMM_WORLD, &rank);

	if (size >= 4)
	{
		if (rank == 0)
		{
			int points[] = { 2, 4, 1 };
			int stonedPoints[3];

			MPI_Send(points, 3, MPI_INT, 1, 50, MPI_COMM_WORLD);
			printf("LOG: Process %d, sent data to %d.\n", rank, 1);

			MPI_Recv(stonedPoints, 3, MPI_INT, 1, 50, MPI_COMM_WORLD, MPI_STATUS_IGNORE);
			printf("LOG: Process %d, received data from %d.\n", rank, 1);

			MPI_Send(stonedPoints, 3, MPI_INT, 2, 50, MPI_COMM_WORLD);
			printf("LOG: Process %d, sent data to %d.\n", rank, 2);
		}

		if (rank == 1)
		{
			int points[3];
			int stone = 5;

			MPI_Recv(points, 3, MPI_INT, 0, 50, MPI_COMM_WORLD, MPI_STATUS_IGNORE);
			printf("LOG: Process %d, received data from %d.\n", rank, 0);

			for (int i = 0; i < 3; i++)
			{
				points[i] *= stone;
			}
			printf("LOG: Process %d, multiplied points by stone.\n", rank);

			MPI_Send(points, 3, MPI_INT, 0, 50, MPI_COMM_WORLD);
			printf("LOG: Process %d, sent data to %d.\n", rank, 0);
		}

		if (rank == 2)
		{
			int stonedPoints[3];
			int color = 10;

			MPI_Recv(stonedPoints, 3, MPI_INT, 0, 50, MPI_COMM_WORLD, MPI_STATUS_IGNORE);
			printf("LOG: Process %d, received data from %d.\n", rank, 0);

			for (int i = 0; i < 3; i++)
			{
				stonedPoints[i] += color;
			}
			printf("LOG: Process %d, added color.\n", rank);

			MPI_Send(stonedPoints, 3, MPI_INT, 3, 50, MPI_COMM_WORLD);
			printf("LOG: Process %d, sent data to %d.\n", rank, 3);
		}

		if (rank == 3)
		{
			int coloredStonedPoints[3];

			MPI_Recv(coloredStonedPoints, 3, MPI_INT, 2, 50, MPI_COMM_WORLD, MPI_STATUS_IGNORE);
			printf("LOG: Process %d, received data from %d.\n", rank, 2);

			printf("New Points: ");
			for (int i = 0; i < 3; i++)
			{
				printf("%d ", coloredStonedPoints[i]);
			}
			printf("\n");
			printf("LOG: Process %d, printed new points.\n", rank);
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