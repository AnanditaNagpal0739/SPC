// Electricity Bill Using Slab Rates bookmark_border
// An electricity board charges customers according to the following slabs:

// First 100 units: Rs 5 per unit

// Next 100 units (101 to 200): Rs 7 per unit

// Next 100 units (201 to 300): Rs 10 per unit

// Above 300 units: Rs 12 per unit

// A fixed meter charge of Rs 50 is added to every bill. Read the units consumed and use an else-if ladder to calculate the total bill.

 

// Input Format:

// A single non-negative integer U, the units consumed.

 

// Output Format:

// Print two lines:

// Energy Charge = Rs <amount>

// Total Bill = Rs <amount>

 

// Constraints:

// 0 <= U <= 10^5

 

// Sample Input:

// 250

 

// Sample Output:

// Energy Charge = Rs 1700

// Total Bill = Rs 1750

 

// Explanation:



#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int U;
    int fixed_charge=50;
    int energy_charges =0;
    scanf("%d",&U);
    for(int i=1;i<=U;i++){
        if(i<=100){
            energy_charges = U*5;
        }
        else if(i<=200){
            energy_charges =(100*5)+((U-100)* 7);
        }
        else if(i<=300){
            energy_charges = (100*5)+(100*7)+((U-200)*10);
        }
        else{
            energy_charges =(100*5)+(100*7)+(100*10)+((U-300)*12);
        }
    }
    printf("Energy Charge = Rs %d\n",energy_charges);
    printf("Total Bill = Rs %d\n",energy_charges+fixed_charge);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

// First 100 units cost 100 x 5 = 500. The next 100 units cost 100 x 7 = 700. The remaining 50 units cost 50 x 10 = 500. Energy charge = 1700, and with Rs 50 meter charge the total is Rs 1750.
