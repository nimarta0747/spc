#include<stdio.h>
void main(){
    float initial_readings,final_readings,fuel_consumed;
    scanf("%f %f %f",&initial_readings,&final_readings,&fuel_consumed);
    float distance,fuel_efficiency,total_cost;
    distance=final_readings-initial_readings;
    fuel_efficiency=distance/fuel_consumed;
    total_cost=fuel_consumed*105;
    printf("Distance Travelled:%.2f km\n",distance);
    printf("Fuel Consumed:%.2f litres\n",fuel_consumed);
    printf("Fuel Efficiency:%.2f km/l\n",fuel_efficiency);
    printf("Total Fuel Cost:%.2f\n",total_cost);
}