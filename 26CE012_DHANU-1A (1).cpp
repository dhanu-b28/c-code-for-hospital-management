#include<stdio.h>

int main()
{
	int patientID; 
	char name[30];
	float consultationFee,testFee,medicineCost;
	float totalBill;
	
	printf("Enter patient ID:");
	scanf("%d",&patientID);
	printf("Enter patient name :");
	scanf("%s",name);
	printf("Enter consultancy fee:");
	scanf("%f", &consultationFee);
	printf("Enter test fee:");
	scanf("%f",&testFee); 
	printf("Enter Medicine Cost:");
	scanf("%f",&medicineCost);
	
	totalBill=consultationFee+testFee+medicineCost;
	
	printf("\n=============PATIENT BILL RECEIPT================\n");
    printf("Patient ID             :%d\n",patientID);
    printf("Patient Name           :%s\n",name);
    printf("Consultation Fee       :Rs.%.2f\n",consultationFee);
    printf("Test fee               :Rs.%.2f\n",testFee);
    printf("Medicine Cost          :Rs.%.2f\n",medicineCost);
    printf("_____________________________________________\n");
    printf("\nTotal Bill      :Rs.%.2f\n",totalBill);
	return 0;	
}
