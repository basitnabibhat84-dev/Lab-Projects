
		#include <stdio.h>
		
		int main()
		{
		    int a[100][100];
		    int m, n, i, j;
		
		    printf("Enter the number of rows and columns ");
		    scanf("%d %d", &m, &n);
		
		    printf("Enter the elements of the matrix \n");
		    for (i = 0; i < m; i++)
		    {
		        for (j = 0; j < n; j++)
		        {
		            scanf("%d", &a[i][j]);   
		        }
		    }
		
		    printf("Matrix is:\n");
		    for (i = 0; i < m; i++)
		    {
		        for (j = 0; j < n; j++)
		        {
		            printf("%d ", a[i][j]);
		        }
		        printf("\n");
		    }
		
		    return 0;
		
}
