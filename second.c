#include <stdio.h>
#include <string.h>

double convertTemp(double temp, char from, char to);
double toCelsius(double temp, char scale);
const char * getCategory(double tempInCelsius);
const char * getAdvisory(const char * category);

int main(){
    double tempInput, convertedTemp;
    char fromScale, toScale;

    printf("Enter the temperature: ");
    scanf("%lf", &tempInput);

    printf("\nEnter original scale (C, F, or K): ");
    scanf(" %c", &fromScale);

    printf("\nEnter  scale to convert to (C, F, or K): ");
    scanf(" %c", &toScale);

    convertedTemp = convertTemp(tempInput, fromScale, toScale);

    printf("Converted temp: %.2f %c\n", convertedTemp, toScale);

    double tempInCelsius = toCelsius(convertedTemp, toScale);

    const char * category = getCategory(tempInCelsius);
    const char * advisory = getAdvisory(category);

    printf("Temperature category: %s\n", category);
    printf("Weather advisory: %s\n", advisory);

    return 0;
}

double convertTemp(double temp, char from, char to) {
    double tempInCelsius;

    if (from == 'C'){
        tempInCelsius = temp;
    }
    else if (from == 'F'){
        tempInCelsius = (temp - 32) * 5 / 9;
    }
    else if (from == 'K'){
        tempInCelsius = (temp -  273.15);
    }
    else {
        printf("Invalid Input\n");
        return 0;
    }
    
    if (to == 'C') {
        return tempInCelsius;
    } 
    else if (to == 'F') {
        return tempInCelsius * 9 / 5 + 32;
    } 
    else if (to == 'K') {
        return tempInCelsius + 273.15;
    } 
    else {
        printf("Invalid target scale.\n");
        return 0;
    }
    
}

double toCelsius(double temp, char scale) {
    if (scale == 'C') {
        return temp;
    } 
    else if (scale == 'F') {
        return (temp - 32) * 5 / 9;
    } 
    else if (scale == 'K') {
        return temp - 273.15;
    } 
    else {
        return 0;
    }
}

const char * getCategory(double tempInCelsius) {
    if (tempInCelsius < 0) {
        return "Freezing";
    } 
    else if (tempInCelsius >= 0 && tempInCelsius < 10) {
        return "Cold";
    } 
    else if (tempInCelsius >= 10 && tempInCelsius < 25) {
        return "Comfortable";
    } 
    else if (tempInCelsius >= 25 && tempInCelsius < 35) {
        return "Hot";
    } 
    else {
        return "Extreme Heat";
    }
}

const char * getAdvisory(const char * category) {
    if (strcmp(category, "Freezing") == 0) {
        return "Wear a heavy jacket!";
    } 
    else if (strcmp(category, "Cold") == 0) {
        return "Wear a jacket.";
    } 
    else if (strcmp(category, "Comfortable") == 0) {
        return "Enjoy the weather!";
    } 
    else if (strcmp(category, "Hot") == 0) {
        return "Drink lots of water!";
    } 
    else if (strcmp(category, "Extreme Heat") == 0) {
        return "Stay indoors and stay cool!";
    } 
    else {
        return "No advisory available.";
    }
}