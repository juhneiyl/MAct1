/****************************************************************
* Group Number: 4
* Group Members: Humphrey F. Barcon, Janelle Rhian P. Barrera, Koby O. Bongat, Alexander Paul C. Jimenez, John Paul S. Macario
* MAct1 - Model C++ Implementation
****************************************************************/

#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
using namespace std;

// ============================================================
// CLASS DECLARATIONS
// ============================================================

// ------------------------------------------------------------
// MenuItem Class
// Represents a food item available in a Store's menu.
// ------------------------------------------------------------
class MenuItem {
private:
	int    mid;
	string mname;
	string mdescription;
	double mprice; double float
	bool   mavailable;

public:
	// Constructors
	MenuItem();
	MenuItem(int mid, string mname, string mdescription, double mprice, bool mavailable);

	// Getters
	int    getMid();
	string getMname();
	string getMdescription();
	double getMprice();
	bool   getMavailable();

	// Setters
	void setMid(int mid);
	void setMname(string mname);
	void setMdescription(string mdescription);
	void setMprice(double mprice);
	void setMavailable(bool mavailable);

	// Methods
	void updatePrice(double newPrice);
	void updateAvailable(bool status);
	void displayItem();
};


// Store Class (Fast Food)
// Represents a registered Fast Food in the application.

class Store {
private:
	int             sid;
	string          name;
	string          location;
	string          snumber;
	double          rating;
	vector<MenuItem> menu;

public:
	// Constructors
	Store();
	Store(int sid, string name, string location, string snumber, double rating);

	// Getters
	int              getSid();
	string           getName();
	string           getLocation();
	string           getSnumber();
	double           getRating();
	vector<MenuItem>& getMenu();

	// Setters
	void setSid(int sid);
	void setName(string name);
	void setLocation(string location);
	void setSnumber(string snumber);
	void setRating(double rating);

	// Methods
	void registerStore();
	void addMenuItem(MenuItem item);
	void updateMenuItem(int mid, double newPrice, bool available);
	void confirmOrder();
	void updateOrderStatus(string status);
	bool checkItemAvailability(string itemName);
	void displayMenu();
	void displayStore();
};

// ------------------------------------------------------------
// Customer Class (User)
// Represents a registered customer of the application.
// ------------------------------------------------------------
class Customer {
private:
	int    cid;
	string fname;
	string lname;
	string email;
	string number;
	string password;
	string address;

public:
	// Constructors
	Customer();
	Customer(int cid, string fname, string lname, string email,
		string number, string password, string address);

	// Getters
	int    getCid();
	string getFname();
	string getLname();
	string getEmail();
	string getNumber();
	string getAddress();

	// Setters
	void setCid(int cid);
	void setFname(string fname);
	void setLname(string lname);
	void setEmail(string email);
	void setNumber(string number);
	void setPassword(string password);
	void setAddress(string address);

	// Methods
	void registerCustomer();
	void login();
	void placeOrder();
	void cancelOrder();
	void trackOrder();
	void displayCustomer();
};

// ------------------------------------------------------------
// Driver Class (Delivery Partner)
// Represents a verified delivery rider in the application.
// ------------------------------------------------------------
class Driver {
private:
	int    did;
	string fname;
	string lname;
	string email;
	string number;
	string platenumber;
	bool   isAvailable;

public:
	// Constructors
	Driver();
	Driver(int did, string fname, string lname, string email,
		string number, string platenumber);

	// Getters
	int    getDid();
	string getFname();
	string getLname();
	string getEmail();
	string getNumber();
	string getPlatenumber();
	bool   getIsAvailable();

	// Setters
	void setDid(int did);
	void setFname(string fname);
	void setLname(string lname);
	void setEmail(string email);
	void setNumber(string number);
	void setPlatenumber(string platenumber);
	void setIsAvailable(bool available);

	// Methods
	void registerDriver();
	void login();
	void acceptDelivery();
	void updateDeliveryStatus(string status);
	void completeDelivery();
	bool checkAvailability();
	void displayDriver();
};

// ------------------------------------------------------------
// Cart Class (Add To Cart)
// Holds food items selected by the customer before ordering.
// ------------------------------------------------------------
class Cart {
private:
	int              ccid;
	int              cartnumber;
	double           totalamount;
	vector<MenuItem> items;

public:
	// Constructors
	Cart();
	Cart(int ccid, int cartnumber);

	// Getters
	int              getCcid();
	int              getCartnumber();
	double           getTotalamount();
	vector<MenuItem>& getItems();

	// Setters
	void setCcid(int ccid);
	void setCartnumber(int cartnumber);
	void setTotalamount(double totalamount);

	// Methods
	void addItem(MenuItem item);
	void removeItem(int mid);
	void calculateTotal();
	void displayCart();
};

// ------------------------------------------------------------
// Order Class
// Represents a finalized order placed by a customer.
// ------------------------------------------------------------
class Order {
private:
	int    oid;
	int    cid;
	int    sid;
	int    iid;
	int    quantity;
	double totalcost;
	string date;
	string status;

public:
	// Constructors
	Order();
	Order(int oid, int cid, int sid, int quantity, string date);

	// Getters
	int    getOid();
	int    getCid();
	int    getSid();
	int    getIid();
	int    getQuantity();
	double getTotalcost();
	string getDate();
	string getStatus();

	// Setters
	void setOid(int oid);
	void setCid(int cid);
	void setSid(int sid);
	void setIid(int iid);
	void setQuantity(int quantity);
	void setTotalcost(double totalcost);
	void setDate(string date);
	void setStatus(string status);

	// Methods
	void placeOrder();
	void cancelOrder();
	void updateStatus(string newStatus);
	void displayOrder();
};

// ------------------------------------------------------------
// Payment Class
// Handles payment transactions linked to an order.
// ------------------------------------------------------------
class Payment {
private:
	int    pid;
	int    oid;
	double amount;
	string paymentmethod;
	string paymentstatus;

public:
	// Constructors
	Payment();
	Payment(int pid, int oid, double amount, string paymentmethod);

	// Getters
	int    getPid();
	int    getOid();
	double getAmount();
	string getPaymentmethod();
	string getPaymentstatus();

	// Setters
	void setPid(int pid);
	void setOid(int oid);
	void setAmount(double amount);
	void setPaymentmethod(string paymentmethod);
	void setPaymentstatus(string paymentstatus);

	// Methods
	void processPayment();
	void checkStatus();
	void displayPayment();
};

// ------------------------------------------------------------
// Address Class
// Stores the delivery address linked to a customer.
// ------------------------------------------------------------
class Address {
private:
	int    aid;
	int    cid;
	string street;
	string barangay;
	string city;

public:
	// Constructors
	Address();
	Address(int aid, int cid, string street, string barangay, string city);

	// Getters
	int    getAid();
	int    getCid();
	string getStreet();
	string getBarangay();
	string getCity();

	// Setters
	void setAid(int aid);
	void setCid(int cid);
	void setStreet(string street);
	void setBarangay(string barangay);
	void setCity(string city);

	// Methods
	void updateAddress(string street, string barangay, string city);
	void validateAddress();
	void displayAddress();
};

// ============================================================
// METHOD IMPLEMENTATIONS
// All implementations are defined OUTSIDE class using ::
// ============================================================

// ------------------------------------------------------------
// MenuItem Implementations
// ------------------------------------------------------------
MenuItem::MenuItem()
	: mid(0), mname(""), mdescription(""), mprice(0.0), mavailable(true) {
}

MenuItem::MenuItem(int mid, string mname, string mdescription, double mprice, bool mavailable) {
	this->mid = mid;
	this->mname = mname;
	this->mdescription = mdescription;
	this->mprice = mprice;
	this->mavailable = mavailable;
}

int    MenuItem::getMid() {
	return mid;
}
string MenuItem::getMname() {
	return mname;
}
string MenuItem::getMdescription() {
	return mdescription;
}
double MenuItem::getMprice() {
	return mprice;
}
bool   MenuItem::getMavailable() {
	return mavailable;
}

void MenuItem::setMid(int mid) {
	this->mid = mid;
}
void MenuItem::setMname(string mname) {
	this->mname = mname;
}
void MenuItem::setMdescription(string mdesc) {
	this->mdescription = mdesc;
}
void MenuItem::setMprice(double mprice) {
	this->mprice = mprice;
}
void MenuItem::setMavailable(bool mavailable) {
	this->mavailable = mavailable;
}

void MenuItem::updatePrice(double newPrice) {
	this->mprice = newPrice;
	cout << "  [MenuItem] Price of \"" << mname << "\" updated to PHP " << newPrice << endl;
}

void MenuItem::updateAvailable(bool status) {
	this->mavailable = status;
	cout << "  [MenuItem] \"" << mname << "\" is now "
		<< (status ? "Available" : "Unavailable") << endl;
}

void MenuItem::displayItem() {
	cout << "  " << left << setw(18) << mname
		<< " PHP " << setw(6) << mprice
		<< " | " << setw(13) << (mavailable ? "Available" : "Unavailable")
		<< " | " << mdescription << endl;
}

// ------------------------------------------------------------
// Store Implementations
// ------------------------------------------------------------
Store::Store()
	: sid(0), name(""), location(""), snumber(""), rating(0.0) {
}

Store::Store(int sid, string name, string location, string snumber, double rating) {
	this->sid = sid;
	this->name = name;
	this->location = location;
	this->snumber = snumber;
	this->rating = rating;
}

int              Store::getSid() {
	return sid;
}
string           Store::getName() {
	return name;
}
string           Store::getLocation() {
	return location;
}
string           Store::getSnumber() {
	return snumber;
}
double           Store::getRating() {
	return rating;
}
vector<MenuItem>& Store::getMenu() {
	return menu;
}

void Store::setSid(int sid) {
	this->sid = sid;
}
void Store::setName(string name) {
	this->name = name;
}
void Store::setLocation(string location) {
	this->location = location;
}
void Store::setSnumber(string snumber) {
	this->snumber = snumber;
}
void Store::setRating(double rating) {
	this->rating = rating;
}

void Store::registerStore() {
	cout << "  [Store] \"" << name << "\" registered successfully. (ID: " << sid << ")" << endl;
}

void Store::addMenuItem(MenuItem item) {
	menu.push_back(item);
	cout << "  [Store] \"" << item.getMname() << "\" added to " << name << "'s menu." << endl;
}

void Store::updateMenuItem(int mid, double newPrice, bool available) {
	for (int i = 0; i < (int)menu.size(); i++) {
		if (menu[i].getMid() == mid) {
			menu[i].updatePrice(newPrice);
			menu[i].updateAvailable(available);
			return;
		}
	}
	cout << "  [Store] MenuItem ID " << mid << " not found." << endl;
}

void Store::confirmOrder() {
	cout << "  [Store] \"" << name << "\" confirmed the order." << endl;
}

void Store::updateOrderStatus(string status) {
	cout << "  [Store] \"" << name << "\" updated order status to: " << status << endl;
}

bool Store::checkItemAvailability(string itemName) {
	for (int i = 0; i < (int)menu.size(); i++) {
		if (menu[i].getMname() == itemName) {
			bool available = menu[i].getMavailable();
			cout << "  [Store] \"" << itemName << "\" at " << name
				<< " is " << (available ? "AVAILABLE" : "NOT AVAILABLE") << "." << endl;
			return available;
		}
	}
	cout << "  [Store] Item \"" << itemName << "\" not found in " << name << "'s menu." << endl;
	return false;
}

void Store::displayMenu() {
	cout << "  --- Menu of " << name << " ---" << endl;
	if (menu.empty()) {
		cout << "    (No items in menu)" << endl;
	}
	else {
		for (int i = 0; i < (int)menu.size(); i++) {
			menu[i].displayItem();
		}
	}
	cout << endl;
}

void Store::displayStore() {
	cout << "  " << name
		<< " | Location: " << location
		<< " | Rating: " << rating << "/5.0"
		<< " | Contact: " << snumber << endl;
}

// ------------------------------------------------------------
// Customer Implementations
// ------------------------------------------------------------
Customer::Customer()
	: cid(0), fname(""), lname(""), email(""), number(""), password(""), address("") {
}

Customer::Customer(int cid, string fname, string lname, string email,
	string number, string password, string address) {
	this->cid = cid;
	this->fname = fname;
	this->lname = lname;
	this->email = email;
	this->number = number;
	this->password = password;
	this->address = address;
}

int    Customer::getCid() {
	return cid;
}
string Customer::getFname() {
	return fname;
}
string Customer::getLname() {
	return lname;
}
string Customer::getEmail() {
	return email;
}
string Customer::getNumber() {
	return number;
}
string Customer::getAddress() {
	return address;
}

void Customer::setCid(int cid) {
	this->cid = cid;
}
void Customer::setFname(string fname) {
	this->fname = fname;
}
void Customer::setLname(string lname) {
	this->lname = lname;
}
void Customer::setEmail(string email) {
	this->email = email;
}
void Customer::setNumber(string number) {
	this->number = number;
}
void Customer::setPassword(string password) {
	this->password = password;
}
void Customer::setAddress(string address) {
	this->address = address;
}

void Customer::registerCustomer() {
	cout << "  [Customer] " << fname << " " << lname << " registered successfully. (ID: " << cid << ")" << endl;
}

void Customer::login() {
	cout << "  [Customer] " << fname << " " << lname << " logged in." << endl;
}

void Customer::placeOrder() {
	cout << "  [Customer] " << fname << " placed an order." << endl;
}

void Customer::cancelOrder() {
	cout << "  [Customer] " << fname << " cancelled the order." << endl;
}

void Customer::trackOrder() {
	cout << "  [Customer] " << fname << " is tracking the order..." << endl;
}

void Customer::displayCustomer() {
	cout << "  [Customer (" << cid << ")]: " << fname << " " << lname
		<< " | Email: " << email
		<< " | Contact: " << number
		<< " | Address: " << address << endl;
}

// ------------------------------------------------------------
// Driver Implementations
// ------------------------------------------------------------
Driver::Driver()
	: did(0), fname(""), lname(""), email(""), number(""), platenumber(""), isAvailable(true) {
}

Driver::Driver(int did, string fname, string lname, string email,
	string number, string platenumber) {
	this->did = did;
	this->fname = fname;
	this->lname = lname;
	this->email = email;
	this->number = number;
	this->platenumber = platenumber;
	this->isAvailable = true;
}

int    Driver::getDid() {
	return did;
}
string Driver::getFname() {
	return fname;
}
string Driver::getLname() {
	return lname;
}
string Driver::getEmail() {
	return email;
}
string Driver::getNumber() {
	return number;
}
string Driver::getPlatenumber() {
	return platenumber;
}
bool   Driver::getIsAvailable() {
	return isAvailable;
}

void Driver::setDid(int did) {
	this->did = did;
}
void Driver::setFname(string fname) {
	this->fname = fname;
}
void Driver::setLname(string lname) {
	this->lname = lname;
}
void Driver::setEmail(string email) {
	this->email = email;
}
void Driver::setNumber(string number) {
	this->number = number;
}
void Driver::setPlatenumber(string platenumber) {
	this->platenumber = platenumber;
}
void Driver::setIsAvailable(bool available) {
	this->isAvailable = available;
}

void Driver::registerDriver() {
	cout << "  [Driver] " << fname << " " << lname
		<< " (Plate: " << platenumber << ") registered successfully. (ID: " << did << ")" << endl;
}

void Driver::login() {
	cout << "  [Driver] " << fname << " " << lname << " logged in." << endl;
}

void Driver::acceptDelivery() {
	this->isAvailable = false;
	cout << "  [Driver] " << fname << " " << lname << " accepted the delivery request." << endl;
}

void Driver::updateDeliveryStatus(string status) {
	cout << "  [Driver] " << fname << " updated delivery status to: " << status << endl;
}

void Driver::completeDelivery() {
	this->isAvailable = true;
	cout << "  [Driver] " << fname << " completed the delivery. Now available again." << endl;
}

bool Driver::checkAvailability() {
	cout << "  [Driver] " << fname << " " << lname
		<< " is " << (isAvailable ? "AVAILABLE" : "NOT AVAILABLE") << " for delivery." << endl;
	return isAvailable;
}

void Driver::displayDriver() {
	cout << "  [Driver  (" << did << ")]: " << fname << " " << lname
		<< " | Plate: " << platenumber
		<< " | Contact: " << number
		<< " | Status: " << (isAvailable ? "Available" : "On Delivery") << endl;
}

// ------------------------------------------------------------
// Cart Implementations
// ------------------------------------------------------------
Cart::Cart()
	: ccid(0), cartnumber(0), totalamount(0.0) {
}

Cart::Cart(int ccid, int cartnumber) {
	this->ccid = ccid;
	this->cartnumber = cartnumber;
	this->totalamount = 0.0;
}

int              Cart::getCcid() {
	return ccid;
}
int              Cart::getCartnumber() {
	return cartnumber;
}
double           Cart::getTotalamount() {
	return totalamount;
}
vector<MenuItem>& Cart::getItems() {
	return items;
}

void Cart::setCcid(int ccid) {
	this->ccid = ccid;
}
void Cart::setCartnumber(int cartnumber) {
	this->cartnumber = cartnumber;
}
void Cart::setTotalamount(double totalamount) {
	this->totalamount = totalamount;
}

void Cart::addItem(MenuItem item) {
	items.push_back(item);
	cout << "  [Cart] \"" << item.getMname() << "\" added to cart." << endl;
	calculateTotal();
}

void Cart::removeItem(int mid) {
	for (int i = 0; i < (int)items.size(); i++) {
		if (items[i].getMid() == mid) {
			cout << "  [Cart] \"" << items[i].getMname() << "\" removed from cart." << endl;
			items.erase(items.begin() + i);
			calculateTotal();
			return;
		}
	}
	cout << "  [Cart] Item ID " << mid << " not found in cart." << endl;
}

void Cart::calculateTotal() {
	totalamount = 0.0;
	for (int i = 0; i < (int)items.size(); i++) {
		totalamount += items[i].getMprice();
	}
	cout << "  [Cart] Total amount: PHP " << totalamount << endl;
}

void Cart::displayCart() {
	cout << "  --- Cart #" << cartnumber << " ---" << endl;
	if (items.empty()) {
		cout << "    (Cart is empty)" << endl;
	}
	else {
		for (int i = 0; i < (int)items.size(); i++) {
			items[i].displayItem();
		}
		cout << "  Total: PHP " << totalamount << endl;
	}
}

// ------------------------------------------------------------
// Order Implementations
// ------------------------------------------------------------
Order::Order()
	: oid(0), cid(0), sid(0), iid(0), quantity(0),
	totalcost(0.0), date(""), status("Pending") {
}

Order::Order(int oid, int cid, int sid, int quantity, string date) {
	this->oid = oid;
	this->cid = cid;
	this->sid = sid;
	this->iid = 0;
	this->quantity = quantity;
	this->totalcost = 0.0;
	this->date = date;
	this->status = "Pending";
}

int    Order::getOid() {
	return oid;
}
int    Order::getCid() {
	return cid;
}
int    Order::getSid() {
	return sid;
}
int    Order::getIid() {
	return iid;
}
int    Order::getQuantity() {
	return quantity;
}
double Order::getTotalcost() {
	return totalcost;
}
string Order::getDate() {
	return date;
}
string Order::getStatus() {
	return status;
}

void Order::setOid(int oid) {
	this->oid = oid;
}
void Order::setCid(int cid) {
	this->cid = cid;
}
void Order::setSid(int sid) {
	this->sid = sid;
}
void Order::setIid(int iid) {
	this->iid = iid;
}
void Order::setQuantity(int quantity) {
	this->quantity = quantity;
}
void Order::setTotalcost(double totalcost) {
	this->totalcost = totalcost;
}
void Order::setDate(string date) {
	this->date = date;
}
void Order::setStatus(string status) {
	this->status = status;
}

void Order::placeOrder() {
	this->status = "Order Placed";
	cout << "  [Order] Order #" << oid << " placed on " << date << ". Total: PHP " << totalcost << endl;
}

void Order::cancelOrder() {
	this->status = "Cancelled";
	cout << "  [Order] Order #" << oid << " has been cancelled." << endl;
}

void Order::updateStatus(string newStatus) {
	this->status = newStatus;
	cout << "  [Order] Order #" << oid << " status updated to: " << newStatus << endl;
}

void Order::displayOrder() {
	cout << "  [Order (" << oid << ")]: Customer ID: " << cid
		<< " | Store ID: " << sid
		<< " | Qty: " << quantity
		<< " | Total: PHP " << totalcost
		<< " | Date: " << date
		<< " | Status: " << status << endl;
}

// ------------------------------------------------------------
// Payment Implementations
// ------------------------------------------------------------
Payment::Payment()
	: pid(0), oid(0), amount(0.0), paymentmethod(""), paymentstatus("Pending") {
}

Payment::Payment(int pid, int oid, double amount, string paymentmethod) {
	this->pid = pid;
	this->oid = oid;
	this->amount = amount;
	this->paymentmethod = paymentmethod;
	this->paymentstatus = "Pending";
}

int    Payment::getPid() {
	return pid;
}
int    Payment::getOid() {
	return oid;
}
double Payment::getAmount() {
	return amount;
}
string Payment::getPaymentmethod() {
	return paymentmethod;
}
string Payment::getPaymentstatus() {
	return paymentstatus;
}

void Payment::setPid(int pid) {
	this->pid = pid;
}
void Payment::setOid(int oid) {
	this->oid = oid;
}
void Payment::setAmount(double amount) {
	this->amount = amount;
}
void Payment::setPaymentmethod(string paymentmethod) {
	this->paymentmethod = paymentmethod;
}
void Payment::setPaymentstatus(string paymentstatus) {
	this->paymentstatus = paymentstatus;
}

void Payment::processPayment() {
	this->paymentstatus = "Paid";
	cout << "  [Payment] PHP " << amount
		<< " via " << paymentmethod << " processed successfully." << endl;
}

void Payment::checkStatus() {
	cout << "  [Payment] Payment #" << pid << " status: " << paymentstatus << endl;
}

void Payment::displayPayment() {
	cout << "  [Payment (" << pid << ")]: Order ID: " << oid
		<< " | Amount: PHP " << amount
		<< " | Method: " << paymentmethod
		<< " | Status: " << paymentstatus << endl;
}

// ------------------------------------------------------------
// Address Implementations
// ------------------------------------------------------------
Address::Address()
	: aid(0), cid(0), street(""), barangay(""), city("") {
}

Address::Address(int aid, int cid, string street, string barangay, string city) {
	this->aid = aid;
	this->cid = cid;
	this->street = street;
	this->barangay = barangay;
	this->city = city;
}

int    Address::getAid() {
	return aid;
}
int    Address::getCid() {
	return cid;
}
string Address::getStreet() {
	return street;
}
string Address::getBarangay() {
	return barangay;
}
string Address::getCity() {
	return city;
}

void Address::setAid(int aid) {
	this->aid = aid;
}
void Address::setCid(int cid) {
	this->cid = cid;
}
void Address::setStreet(string street) {
	this->street = street;
}
void Address::setBarangay(string barangay) {
	this->barangay = barangay;
}
void Address::setCity(string city) {
	this->city = city;
}

void Address::updateAddress(string street, string barangay, string city) {
	this->street = street;
	this->barangay = barangay;
	this->city = city;
	cout << "  [Address] Delivery address updated successfully." << endl;
}

void Address::validateAddress() {
	if (!street.empty() && !barangay.empty() && !city.empty()) {
		cout << "  [Address] Address validated: " << street << ", " << barangay << ", " << city << endl;
	}
	else {
		cout << "  [Address] Invalid address. Please complete all fields." << endl;
	}
}

void Address::displayAddress() {
	cout << "  [Address (" << aid << ")]: " << street << ", Brgy. " << barangay << ", " << city << endl;
}

// =================================================================================
// HELPER FUNCTION: Find Highest-Rated Store
// Iterates through all stores and returns the one with the highest customer rating.
// =================================================================================
Store findHighestRatedStore(vector<Store>& stores) {
	Store best = stores[0];
	for (int i = 1; i < (int)stores.size(); i++) {
		if (stores[i].getRating() > best.getRating()) {
			best = stores[i];
		}
	}
	return best;
}

// ============================================================
// MAIN FUNCTION
// Demonstrates all required interactions for MAct1.
// ============================================================
int main() {
	system("chcp 65001 > nul"); // For UTF-8 support
	cout << " ======================================================" << endl;
	cout << "     CMPE 103 - Food Ordering Application (Group 4)   " << endl;
	cout << " ======================================================" << endl;
	cout << "          Welcome to Food Ordering Application   " << endl;
	cout << "       Supported Locations: Laguna, Biñan, Cavite  " << endl;
	cout << " ======================================================" << endl;

	// ----------------------------------------------------------
	// SECTION 1: Register Stores (Fast Food) and Menus
	// ----------------------------------------------------------
	cout << "\n        [1] REGISTERING STORES AND THEIR MENUS" << endl;
	cout << " ------------------------------------------------------" << endl;
	cout << endl;

	Store s1(1, "Jollibee", "Laguna", "09123456789", 4.8);
	s1.registerStore();
	s1.addMenuItem(MenuItem(2, "Jolly Spaghetti", "Sweet-style Filipino spaghetti", 79.0, true));
	s1.addMenuItem(MenuItem(3, "Burger Steak", "Beef patty with mushroom gravy", 89.0, false));
	s1.addMenuItem(MenuItem(1, "Chickenjoy", "Crispy fried chicken", 99.0, true));
	cout << endl;
	s1.displayStore();
	cout << endl;
	s1.displayMenu();
	cout << endl;

	Store s2(2, "McDonald's", "Binan", "09987654321", 4.5);
	s2.registerStore();
	s2.addMenuItem(MenuItem(5, "McFlurry", "Vanilla soft-serve ice cream", 89.0, true));
	s2.addMenuItem(MenuItem(4, "Big Mac", "Double beef patty burger", 199.0, true));
	s2.addMenuItem(MenuItem(6, "Fries", "Crispy golden french fries", 69.0, true));
	cout << endl;
	s2.displayStore();
	cout << endl;
	s2.displayMenu();
	cout << endl;


	Store s3(3, "Mang Inasal", "Dasmarinas", "09112233445", 4.2);
	s3.registerStore();
	s3.addMenuItem(MenuItem(7, "Chicken Inasal", "Grilled marinated chicken", 120.0, true));
	s3.addMenuItem(MenuItem(8, "Pork BBQ", "Skewered pork barbecue", 65.0, false));
	cout << endl;
	s3.displayStore();
	cout << endl;
	s3.displayMenu();
	cout << endl;



	// ----------------------------------------------------------
	// SECTION 2: Register Customers (Users)
	// ----------------------------------------------------------
	cout << "\n             [2] REGISTERING CUSTOMERS" << endl;
	cout << " ------------------------------------------------------" << endl;

	Customer c1(1, "Janelle", "Barrera", "janelle@email.com", "09111111111", "pass123", "Canlalay, Binan");
	c1.registerCustomer();
	c1.login();
	c1.displayCustomer();
	cout << endl;


	Customer c2(2, "Humphrey", "Barcon", "humphrey@email.com", "09222222222", "pass456", "Dasmarinas, Cavite");
	c2.registerCustomer();
	c2.displayCustomer();
	cout << endl;
	cout << endl;


	// ----------------------------------------------------------
	// SECTION 3: Register Delivery Partners (Drivers)
	// ----------------------------------------------------------
	cout << "\n         [3] REGISTERING DELIVERY PARTNERS" << endl;
	cout << " ------------------------------------------------------" << endl;

	Driver d1(1, "Philip", "Santos", "philip@email.com", "09333333333", "ABC 1234");
	d1.registerDriver();
	d1.displayDriver();

	Driver d2(2, "Maria", "Cruz", "maria@email.com", "09444444444", "XYZ 5678");
	d2.registerDriver();
	d2.displayDriver();
	cout << endl;
	cout << endl;

	// ----------------------------------------------------------
	// SECTION 4: Check Food Item Availability at a Fast Food
	// ----------------------------------------------------------
	cout << "\n         [4] CHECKING FOOD ITEM AVAILABILITY" << endl;
	cout << " ------------------------------------------------------" << endl;

	s1.checkItemAvailability("Chickenjoy");     // Should be AVAILABLE
	s1.checkItemAvailability("Burger Steak");   // Should be NOT AVAILABLE
	s2.checkItemAvailability("Big Mac");        // Should be AVAILABLE
	s3.checkItemAvailability("Pork BBQ");       // Should be NOT AVAILABLE
	s3.checkItemAvailability("Halo-Halo");      // Item does not exist
	cout << endl;
	cout << endl;

	// ----------------------------------------------------------
	// SECTION 5: Check Delivery Partner Availability
	// ----------------------------------------------------------
	cout << "\n       [5] CHECKING DELIVERY PARTNER AVAILABILITY" << endl;
	cout << " ------------------------------------------------------" << endl;

	d1.checkAvailability();     // Should be AVAILABLE
	d1.acceptDelivery();        // d1 accepts, sets to unavailable
	d1.checkAvailability();     // Should be NOT AVAILABLE
	d2.checkAvailability();     // Should be AVAILABLE
	cout << endl;
	cout << endl;

	// ----------------------------------------------------------
	// SECTION 6: Find the Highest-Rated Fast Food
	// ----------------------------------------------------------
	cout << "\n       [6] FINDING THE HIGHEST-RATED Fast Food" << endl;
	cout << " ------------------------------------------------------" << endl;

	vector<Store> allStores;
	allStores.push_back(s1);
	allStores.push_back(s2);
	allStores.push_back(s3);

	Store topStore = findHighestRatedStore(allStores);
	cout << "  [System] Top-rated Fast Food is:" << endl;
	topStore.displayStore();
	cout << endl;
	cout << endl;

	// ----------------------------------------------------------
	// SECTION 7: Full Order Flow Demonstration
	// ----------------------------------------------------------
	cout << "\n  [7] FULL ORDER FLOW: " << c1.getFname() << " orders from " << s1.getName() << endl;
	cout << " ------------------------------------------------------" << endl;

	// Customer builds Cart
	Cart ca1(c1.getCid(), 1);
	ca1.addItem(MenuItem(1, "Chickenjoy", "Crispy fried chicken", 99.0, true));
	ca1.addItem(MenuItem(2, "Jolly Spaghetti", "Sweet-style Filipino spaghetti", 79.0, true));
	cout << endl;
	ca1.displayCart();
	cout << endl;

	// Customer confirms delivery address
	Address a1(1, c1.getCid(), "123 Rizal St.", "Canlalay", "Binan");
	a1.validateAddress();
	a1.displayAddress();

	// Customer places Order
	Order o1(1, c1.getCid(), s1.getSid(), 2, "2025-03-20");
	o1.setTotalcost(ca1.getTotalamount());
	cout << endl;
	c1.placeOrder();
	cout << endl;
	o1.placeOrder();
	o1.displayOrder();
	cout << endl;

	// Store confirms and prepares
	s1.confirmOrder();
	s1.updateOrderStatus("Preparing");
	cout << endl;

	// Payment is processed
	Payment p1(1, o1.getOid(), o1.getTotalcost(), "GCash");
	p1.processPayment();
	p1.checkStatus();
	p1.displayPayment();
	cout << endl;


	// Driver (d2 is available) accepts and delivers
	d2.acceptDelivery();
	d2.updateDeliveryStatus("Picked up from store.");
	cout << endl;
	c1.trackOrder();
	cout << endl;
	d2.updateDeliveryStatus("Out for delivery.");
	d2.updateDeliveryStatus("Delivered.");
	d2.completeDelivery();
	cout << endl;


	// Order finalized
	o1.updateStatus("Delivered.");
	o1.displayOrder();
	cout << endl;
	cout << "  [System] Order flow completed successfully!" << endl;
	cout << endl;
	cout << endl;

	cout << "\n ======================================================" << endl;
	cout << "                     End of Program                   " << endl;
	cout << " ======================================================" << endl;

	return 0;
}
