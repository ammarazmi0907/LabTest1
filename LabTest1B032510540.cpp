#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	int roomType, nightStayed;
	double priceperNight, subtotal, discount, promoDiscount, nightDiscount, finalTotal, discountedValue;
	char promoCode;

	cout << "================================================\n";
	cout << "\tFTMK GRAND HOTEL BOOKING SYSTEM\t\n";
	cout << "================================================\n";
	cout << "1.	Standard Room - RM150.00 per night\n";
	cout << "2.	Deluxe Room   - RM200.00 per night\n";
	cout << "3.	Suite Room    - RM300.00 per night\n";
	cout << "------------------------------------------------\n";

	cout << "Enter room type (1-3) : ";
	cin >> roomType;

	cout << "Enter number of nights : ";
	cin >> nightStayed;
	
	if (roomType == 1)
	{
		cout << "You selected Standard Room.";
	}
	else if (roomType == 2)
	{
		cout << "You selected Deluxe Room.";
	}
	else if (roomType == 3)
	{
		cout << "You selected Suite Room.";
	}
	else
	{
		cout << "Invalid number of Room Type. Please try again.";
	}

	if (roomType == 1)
	{
		priceperNight = 150.00;
	}
	else if (roomType == 2)
	{
		priceperNight = 200.00;
	}
	else if (roomType == 3)
	{
		priceperNight = 300.00;
	}

	if (nightStayed == 1 || nightStayed == 2)
	{
		nightDiscount = 0;
	}
	else if (nightStayed == 3 || nightStayed == 4 || nightStayed == 5)
	{
		nightDiscount = 0.05;
	}
	else if (nightStayed > 5)
	{
		nightDiscount = 0.10;
	}
	else
	{
		cout << "Invalid number of Night Stay. Please try again.";
	}

	subtotal = priceperNight * nightStayed;

	cout << "\nDo you have a promo code? (Y for Yes / N For No)";
	cin >> promoCode;

	if (promoCode == 'Y' || promoCode == 'y')
	{
		promoDiscount = 0.1;
	}
	else 
	{
		promoDiscount = 0;
	}

	discount = promoDiscount + nightDiscount;
	discountedValue = subtotal * discount;
	finalTotal = subtotal - discountedValue;

	cout << "------------------ BOOKING SUMMARY ------------------\n";
	cout << "Price per Night : RM" << fixed << setprecision(2) << priceperNight << endl;
	cout << "Night Stayed " << fixed << setprecision(2) << nightStayed << endl;
	cout << "Subtotal : RM" << fixed << setprecision(2) << subtotal << endl;
	cout << "Discount (5.00%) : RM" << fixed << setprecision(2) << discountedValue << endl;
	cout << "----------------------------------------------------\n";
	cout << "Final Total : RM" << fixed << setprecision(2) << finalTotal << endl;
	cout << "----------------------------------------------------\n";

	if (finalTotal >= 1200)
	{
		cout << "VIP CUSTOMER: You are eligible for free airport pickup!";
	}
	else if (finalTotal >= 300)
	{
		cout << "Enjoy your vacation";
	}
	else
	{
		cout << "Thank you for booking with FTMK Grand Hotel";
	}

	cout << "\n====================================================";

	return 0;
}