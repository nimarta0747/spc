#include<stdio.h>
void main(){
    int initial_readings,final_readings,units_consumed;
    scanf("%d %d",&initial_readings,&final_readings);
    float energy_consumption,electricity_duty,Total_Bill;
    units_consumed=final_readings-initial_readings;
    energy_consumption=units_consumed*6.50;
    electricity_duty=energy_consumption*0.05;
    Total_Bill=energy_consumption+150.00+electricity_duty;
printf("Units Consumed: %d\n",units_consumed);
printf("Energy Charges: %.2f\n",energy_consumption);
printf("Maintenance Charges: 150.00\n");
printf("Electricity Duty: %.2f\n",electricity_duty);
printf("Total Bill: %.2f\n",Total_Bill);
}