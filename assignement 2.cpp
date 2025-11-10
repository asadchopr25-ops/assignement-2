#include<iostream>
#include<string>
using namespace std;
class employee {
private: //for privacy 
	string name;
	int id;
	double salary;
	//static members 
	static int emp_count;
	static const string company;
public:
	//constructor using initializer list
	employee(const string& emp_name, int emp_id, double emp_salary) :name(emp_name), id(emp_id), salary(emp_salary)
	{
		emp_count++;
	}
	//deep copy constructor 
	employee(const employee& copy) :name(copy.name), id(copy.id), salary(copy.salary) {
		emp_count++;
	}
	//destructor
	~employee()
	{
		emp_count--;
	}
	//const display function
	void display() const{
		cout << "----------------------------------" << endl;
		cout << "Company name:" << company<<endl;
		cout << "Employee Name: "<<name << endl;
		cout << "Employee ID: " << id << endl;
		cout << "Employee salary: " << salary << "$" << endl;
		cout << "----------------------------------" << endl;
	}
	//change salary by using this pointer
	void change_salary(double salary) {
		this->salary = salary;
	}
	//get name
	string get_name()const {
		return name;
	}
	//change name by using this pointer
	void change_name(const string& name) {
		this->name = name;
	}
	//compare or passing object as argument 
	void compare(const employee& copy)const {
		cout << "----------------------------------" << endl;
		cout << "Comparing the salaries of the Employees " << endl;
		if (salary > copy.salary)
			cout << name << " earns more than " << copy.name << " this employee " << endl;
		else 
		cout << copy.name << " earns more than " << name << " this employee " << endl;
		cout << "----------------------------------" << endl;
	}
	//static function for display total employee
	static void show_count() {
		cout << "Total Employees: " << emp_count << endl;
	}
	//shallow copy
	static employee shallow_copy(employee &e) {
		return e;
	}
};

//initialize static members
int employee::emp_count = 0;
const string employee::company = "Tech Solution";

int main() {
	cout << "\t\t\t\t\t*********-----------------------*********" << endl;
	cout << "\t\t\t\t\tTechSolutions Employee Management System " << endl;
	cout << "\t\t\t\t\t*********-----------------------*********" << endl;
	//dynamic allocation
	employee* e1 = new employee("Atir", 100, 350000);
	e1->display();
	//other object
	employee e2("Asad", 101, 400000);
	e2.display();

	employee::show_count();
	//passing object as argument
	e1->compare(e2);
	//deep copy by using copy constructor
	cout << "Deep Copy  " << endl;
	employee e3 = *e1;
	cout << "Original data " << endl;
	e1->display();
	cout << "Copy data " << endl;
	e3.display();
	//modifu original name and salary
	e1->change_name("Atir Chopra");
	e1->change_salary(390000);

	cout << "After modifying original (e1):"<<endl;
	e1->display();
	cout << "Copied  remains unchanged: "<<endl;
	e3.display();
	//shallow copy
	cout << "Shallow Copy " << endl;
	employee e4= employee::shallow_copy(*e1);
	cout << "Original e1: "<<endl;
	e1->display();
	cout << "Shallow Copy e4:"<<endl;
	e4.display();

	cout << "Now modifying e1 name again"<<endl;
	e1->change_name("Atir Bilal");
	cout << "Original e1: "<<endl;
	e1->display();
	cout << "Shallow Copy e4 remains unchanged "<<endl;
	e4.display();
	employee::show_count();
	//delet dynamic object
	delete e1;
	cout << "\t\t\t\t******----------------******" << endl;
	cout << "\t\t\t\t\tProgram Ended" << endl;
	cout << "\t\t\t\t******----------------******" << endl;
	return 0;

}