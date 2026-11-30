#include <stdio.h>

// Function declarations
void displayMenu();
void lengthConverter();
void weightConverter();
void temperatureConverter();
void currencyConverter();

// LENGTH CONVERTER
void lengthConverter() {
	int subChoice;
	float value, result;

	printf("\n===== LENGTH CONVERTER =====\n");
	printf("1. Meter to Kilometer\n");
	printf("2. Kilometer to Meter\n");
	printf("3. Meter to Centimeter\n");
	printf("4. Centimeter to Meter\n");

	printf("Enter choice: ");
	scanf("%d", &subChoice);

	printf("Enter value: ");
	scanf("%f", &value);

	switch (subChoice) {
	case 1:
		result = value / 1000;
		break;

	case 2:
		result = value * 1000;
		break;

	case 3:
		result = value * 100;
		break;

	case 4:
		result = value / 100;
		break;

	default:
		printf("Invalid choice!\n");
		return;
	}

	printf("Result = %.2f\n", result);
}

// WEIGHT CONVERTER
void weightConverter() {
	int subChoice;
	float value, result;

	printf("\n===== WEIGHT CONVERTER =====\n");
	printf("1. Kilogram to Gram\n");
	printf("2. Gram to Kilogram\n");
	printf("3. Kilogram to Pound\n");

	printf("Enter choice: ");
	scanf("%d", &subChoice);

	printf("Enter value: ");
	scanf("%f", &value);

	switch (subChoice) {
	case 1:
		result = value * 1000;
		break;

	case 2:
		result = value / 1000;
		break;

	case 3:
		result = value * 2.20462;
		break;

	default:
		printf("Invalid choice!\n");
		return;
	}

	printf("Result = %.2f\n", result);
}

// TEMPERATURE CONVERTER
void temperatureConverter() {
	int subChoice;
	float value, result;

	printf("\n===== TEMPERATURE CONVERTER =====\n");
	printf("1. Celsius to Fahrenheit\n");
	printf("2. Fahrenheit to Celsius\n");

	printf("Enter choice: ");
	scanf("%d", &subChoice);

	printf("Enter temperature: ");
	scanf("%f", &value);

	switch (subChoice) {
	case 1:
		result = (value * 9 / 5) + 32;
		break;

	case 2:
		result = (value - 32) * 5 / 9;
		break;

	default:
		printf("Invalid choice!\n");
		return;
	}

	printf("Result = %.2f\n", result);
}

// CURRENCY CONVERTER
void currencyConverter() {
	int subChoice;
	float value, result;

	printf("\n===== CURRENCY CONVERTER =====\n");
	printf("1. INR to USD\n");
	printf("2. USD to INR\n");
	printf("3. INR to EUR\n");
	printf("4. EUR to INR\n");

	printf("Enter choice: ");
	scanf("%d", &subChoice);

	printf("Enter amount: ");
	scanf("%f", &value);

	switch (subChoice) {
	case 1:
		result = value / 89.50;
		break;

	case 2:
		result = value * 89.50;
		break;

	case 3:
		result = value / 105.00;
		break;

	case 4:
		result = value * 105.00;
		break;

	default:
		printf("Invalid choice!\n");
		return;
	}

	printf("Converted Amount = %.2f\n", result);
	printf("Note: Currency rates are illustrative.\n");
}

// DISPLAY MAIN MENU
void displayMenu() {
	printf("\n=================================\n");
	printf("     UNIT & CURRENCY CONVERTER\n");
	printf("=================================\n");

	printf("1. Length Converter\n");
	printf("2. Weight Converter\n");
	printf("3. Temperature Converter\n");
	printf("4. Currency Converter\n");
	printf("5. Exit\n");

	printf("=================================\n");
}

// MAIN FUNCTION
int main() {
	int choice;

	while (1) {
		displayMenu();

		printf("Enter your choice: ");
		scanf("%d", &choice);

		switch (choice) {
		case 1:
			lengthConverter();
			break;

		case 2:
			weightConverter();
			break;

		case 3:
			temperatureConverter();
			break;

		case 4:
			currencyConverter();
			break;

		case 5:
			printf("\nThank you for using the converter!\n");
			return 0;

		default:
			printf("\nInvalid main choice! Try again.\n");
		}
	}

	return 0;
}
