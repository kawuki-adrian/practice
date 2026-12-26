#include <stdio.h>
int main()
{
	
	int loanAmount;
	int guarantorsoffered;
	int requiredguarantors;
	
	
	// step 1: Enter loan details
	printf("Enter loan amount in UGX: ");
	if (scanf("%d", &loanAmount) != 1) {
		printf("Invalid loan amount. Enter a whole number.\n");
		return 0;
	}
	printf("Enter number of guarantors offered: ");
	if (scanf("%d", &guarantorsoffered) != 1) {
		printf("Invalid number of guarantors. Enter a whole number.\n");
		return 0;
	}
	
	// step 2 : validate loan amount
	if (loanAmount < 50000 || loanAmount >50000000) {
		printf("Invalid loan amount. Please enter between 50000 and 50000000.\n");
		return 0;
	}
	
	// step 3: validate guarantors offered
	if (guarantorsoffered < 0 || guarantorsoffered >10) {
		printf("Invalid number of guarantors. Please enter between 0 and 10.\n");
		return 0;
	}
	
	// step 4: Determine required guarantors
	if (loanAmount <= 1000000){
		requiredguarantors = 1;
	}
	else if (loanAmount <= 5000000) {
		requiredguarantors = 2;
	} 
	else if (loanAmount <= 20000000){
		requiredguarantors = 3;
	}
	else {
		requiredguarantors = 4;
	}
	
	// step 5 determine application decission
	if (guarantorsoffered >= requiredguarantors) {
		printf("Loan Application: ACCEPTED.\n");
	}
	else {
		printf("Loan Application: REJECTED.\n");
	}
	
	// step 6 print assessment slip
	printf("\n==== SACCO LOAN ASSESSMENT SLIP ====\n");
	printf("Loan Amount: UGX %d\n", loanAmount);
	printf("Guarantors Offered: %d\n", guarantorsoffered);
	printf("Guarantors Required: %d\n", requiredguarantors);
	
	if (guarantorsoffered >= requiredguarantors) {
		printf("Decision: ACCEPTED\n");
	}
	else {
		printf("Decission: REJECTED - Too few guarantors\n");
	}
	
	printf("========================================\n");
	
	return 0;
}

