#include <stdio.h>

/**
 * row_sum - computes the weighted sum of a single row
 * @row: row index
 * @cols: number of columns
 *
 * Return: sum of row * c for c from 1 to cols
 */
int row_sum(int row, int cols)
{
	int c;
	int sum = 0;

	for (c = 1; c <= cols; c++)
		sum += row * c;

	return (sum);
}

/**
 * total_sum - computes the total sum across all rows
 * @rows: number of rows
 * @cols: number of columns
 *
 * Return: total sum
 */
int total_sum(int rows, int cols)
{
	int r;
	int total = 0;

	for (r = 1; r <= rows; r++)
		total += row_sum(r, cols);

	return (total);
}

/* -- DO NOT Modify the code below this line -- */
/**
 * main - entry point
 *
 * Return: Always 0.
 */
int main(void)
{
	printf("%d\n", total_sum(3, 3));
	return (0);
}
