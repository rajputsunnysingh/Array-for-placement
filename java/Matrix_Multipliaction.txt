import java.util.Scanner; 
public class Matrix_multipliaction{ 
    public static void main(String args[])
    {
        int n;
        Scanner input = new Scanner(System.in);
        int[][] m1 = new int[3][3];
        int[][] m2 = new int[2][3];
        int[][] m3 = new int[3][3];
        System.out.println("Enter elements of firts matrix: \n");
        for (int i = 0; i< 3; i++)
        {
        for (int j = 0; j < 3; j++)
        {
        m1[i][j] = input.nextInt();
        }
        }
        System.out.println("Enter elements of second martix:\n");
        for (int i = 0; i< 2; i++)
        {
        for (int j = 0; j < 3; j++)
        {
m2[i][j] = input.nextInt();
}
}
System.out.println("Matrix multiplication: ");
for (int i = 0; i< 3; i++)
{
for (int j = 0; j < 3; j++)
{
for (int k = 0; k < 2; k++)
{
m3[i][j] = m3[i][j] + m1[i][k] * m2[k][j];
}
}
}
System.out.println("product: ");
for (int i = 0; i< 3; i++)
{
for (int j = 0; j < 3; j++)
{
System.out.print(m3[i][j] + " ");
}
System.out.println();
}
input.close();
}
}