
#include <iostream>
using namespace std;

class Vehicle {
private:
	int vehicleId;
	int ownerId;
	string brand;
	string model;
	double rentPerDay;
	bool isAvailable;
	
public:
	Vehicle(int id, string b, string m,double rent, int owner)
	: vehicleId(id), ownerId(owner),
	brand(b), model(m),
	rentPerDay(rent), isAvailable(true) {
		
		cout << "Vehicle Constructor Called" << endl;
	}
	
	virtual ~Vehicle() {
		cout << "Vehicle Destructor Called" << endl;
	}
};

class Car : public Vehicle {
private:
	int seats;
	int doors;
	
public:
	Car(int id, string b, string m, double rent,
		int owner, int s, int d)
	: Vehicle(id, b, m, rent, owner),
	seats(s), doors(d) {
		
		cout << "Car Constructor Called" << endl;
	}
	
	~Car() override {
		cout << "Car Destructor Called" << endl;
	}
};

class Bike : public Vehicle {
private:
	int engineCC;
	
public:
	Bike(int id, string b, string m, double rent,
		 int owner, int cc)
	: Vehicle(id, b, m, rent, owner),
	engineCC(cc) {
		
		cout << "Bike Constructor Called" << endl;
	}
	
	~Bike() override {
		cout << "Bike Destructor Called" << endl;
	}
};

class Van : public Vehicle {
private:
	double cargoCapacity;
	
public:
	Van(int id, string b, string m, double rent,
		int owner, double capacity)
	: Vehicle(id, b, m, rent, owner),
	cargoCapacity(capacity) {
		
		cout << "Van Constructor Called" << endl;
	}
	
	~Van() override {
		cout << "Van Destructor Called" << endl;
	}
};

class Customer {
private:
	int customerId;
	string name;
	string phone;
	
public:
	Customer(int id, string n, string p)
	: customerId(id), name(n), phone(p) {
		
		cout << "Customer Constructor Called" << endl;
	}
	
	~Customer() {
		cout << "Customer Destructor Called" << endl;
	}
};

class VehicleOwner {
private:
	int ownerId;
	string ownerName;
	string phone;
	
public:
	VehicleOwner(int id, string n, string p)
	: ownerId(id), ownerName(n), phone(p) {
		
		cout << "VehicleOwner Constructor Called" << endl;
	}
	
	~VehicleOwner() {
		cout << "VehicleOwner Destructor Called" << endl;
	}
};

class Rental {
private:
	int rentalId;
	int customerId;
	int vehicleId;
	int rentalDays;
	double totalAmount;
	bool isActive;
	
public:
	Rental(int rId, int cId, int vId, int days)
	: rentalId(rId), customerId(cId),
	vehicleId(vId), rentalDays(days),
	totalAmount(0.0), isActive(true) {
		
		cout << "Rental Constructor Called" << endl;
	}
	
	~Rental() {
		cout << "Rental Destructor Called" << endl;
	}
};

int main() {
	
	VehicleOwner owner1(1, "Ahmad", "03001234567");
	
	Car car1(101, "Toyota", "Corolla",
			 5000, 1, 5, 4);
	
	Bike bike1(102, "Honda", "CD70",
			   1500, 1, 70);
	
	Van van1(103, "Suzuki", "Every",
			 4000, 1, 500);
	
	Customer customer1(201, "Ali", "03111234567");
	
	Rental rental1(301, 201, 101, 5);
	
	return 0;
}

