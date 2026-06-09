#include <mpi.h>
#include <stdio.h>


int main()
{
    int pid, np;

    MPI_Init(NULL, NULL);
    MPI_Comm_rank(MPI_COMM_WORLD, &pid);
    MPI_Comm_size(MPI_COMM_WORLD, &np);
    MPI_Status sta;

    int num;
    int array[8];
    int temp_array[2];

    if (pid == 0) 
	{
        num = 5;
        for (int i=0; i<8; i++)
		{
            array[i]=i+1;
		}
    }
   

    MPI_Bcast(
		&num, 
		1, 
		MPI_INT, 
		0, 
		MPI_COMM_WORLD
	);

    MPI_Scatter(
		array,
		2, 
		MPI_INT, 
		temp_array, 
		2, 
		MPI_INT, 
		0, 
		MPI_COMM_WORLD
	);


    printf("Received numbers from array: ");
    for (int i = 0;i < 2;i++)
	{
        printf("%d, ", temp_array[i]);
    }
    printf("\n");


    for (int i = 0;i < 2;i++)
	{
        temp_array[i] *= num;
	}

    printf("Array of number after multiply with num: ");

    for (int i = 0;i < 2;i++)
	{
        printf("%d, ", temp_array[i]);
	}
    printf("\n");


    MPI_Finalize();
    return 0;
}
