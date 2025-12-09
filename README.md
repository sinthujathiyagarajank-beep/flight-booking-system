Passenger Ticket Booking & Wallet Management System – README
📌 Project Overview

This project is a C-based console application for managing passenger ticket bookings and wallet-based food ordering.
It allows the user to:

Add multiple passenger details

View all passenger data (Name, Age, Arrival, Departure)

Manage individual passenger wallet balances

Allow food ordering (Breakfast/Lunch) based on balance

Recharge wallet

Remove passenger details

Update passenger details

The system uses structures to store passenger information and wallet balance.

🏗️ Features
✅ 1. Passenger Registration

Add passenger name

Age

Departure location

Arrival location

💰 2. Wallet Management

Add wallet balance

Check if balance is sufficient for food

Recharge wallet (+100 if selected)

🍽️ 3. Food Ordering System

Food price list:

Breakfast – $15

Lunch – $25

Wallet is automatically updated based on selection.

❌ 4. Remove Passenger

Replace passenger data with "NIL"

✏️ 5. Update Passenger Details

Modify any existing passenger’s information

🗂️ Project Structure
📁 TicketBookingSystem
 ├── main.c         # Source code
 └── README.md      # Documentation

🚀 How to Run the Program
1. Run & compile
./booking

📘 Code Highlights
🔹 Use of Structures

struct wallet

struct ticket_booking

🔹 Array of Structures

Stores up to 50 passengers:

struct ticket_booking system[50];

🔹 String comparison for user choices
if (strcmp(food, "yes") == 0)

🔹 Wallet balance auto-update upon ordering food or recharging.
🛠️ Future Enhancements (Optional for GitHub)

Add file handling to store passenger data

Enable dynamic memory allocation

Add menu-driven interface

Improve input validation

Provide total bill calculation

📷 Sample Output
Number of Passengers: 2

PASSENGER ID: 1
ENTER PASSENGER NAME:
John
ENTER PASSENGER AGE:
25
ENTER DEPARTURE:
NYC
ENTER ARRIVAL:
LA
...
You can order food.
Are you ordering food: yes
Which food you prefer: breakfast
Your current balance: 85.00

📄 License

This project is open-source under the MIT License.
Feel free to use and modify it.
