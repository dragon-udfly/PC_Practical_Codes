# MPI syntax keywords

* **`MPI_Init`**: Initializes the MPI execution environment and must be called before any other MPI functions.

* **`MPI_Comm_size`**: Determines and returns the total number of MPI processes running in the specified communicator.

* **`MPI_Comm_rank`**: Retrieves the unique integer identifier (rank) assigned to the calling process.

* **`MPI_Finalize`**: Safely terminates the MPI execution environment and must be the final MPI call in the program.

* **`MPI_Send`**: A blocking point-to-point communication function that transmits data to a specific target process.

* **`MPI_Recv`**: A blocking point-to-point communication function that waits to receive incoming data from a specific source.

* **`MPI_Bcast`**: A collective operation where a single root process sends an exact copy of its data to every other process.

* **`MPI_Scatter`**: A collective operation that splits an array on the root process and distributes distinct chunks to each process.

* **`MPI_Gather`**: A collective operation where all processes send local data to a root process to be merged into a single array.

* **`MPI_Reduce`**: A collective operation that combines values from all processes using a mathematical operation and stores the result on the root.

* **`MPI_Allreduce`**: Performs the same mathematical reduction as `MPI_Reduce` but distributes the final result to every process.

* **`MPI_COMM_WORLD`**: The default predefined communicator group that automatically includes all active MPI processes.

* **`MPI_Status`**: A C structure used in receive functions to store metadata about an incoming message.

* **`MPI_INT`, `MPI_FLOAT`, `MPI_DOUBLE`, `MPI_CHAR`**: Predefined MPI data types that map directly to standard C data types for message passing.

* **`MPI_SUM`, `MPI_MAX`, `MPI_MIN`**: Predefined operations used within reduction functions to calculate sums, maximums, or minimums.
