#include<iostream>
using namespace std;
class Employee {
private:
	//all required members for employees are declared
	string name;
	int id;
	double salary;
	const string company_name = "TechSolutions";
	static int count;

public:
	//constructor initializer list
	Employee(string name, int id, double salary) :name(name), id(id), salary(salary) {
		count++;
	}
	//deep copy constructor
	Employee(const Employee& emp):name(emp.name),id(emp.id),salary(emp.salary) {
		count++;
	}
	//constant display function
	void display() const {
		cout << "-----------------------------------" << endl;
		cout << "Name: " << name << endl;
		cout << "ID: " << id << endl;
		cout << "Salary: " << salary << endl;
		cout << "Company Name: " << company_name << endl;
		cout << "-----------------------------------" << endl;
	}
	//static function for employee count
	static void Employe_Count(){
		cout << "Total Employees: " << count << endl;

	}
	void Setname(string newName) {
		this->name = newName;
	}
	//returning object from function
	Employee returncopy() {
		return *this;


	}
	//destructor
	~Employee() {
		count--;

	}

};
//initializing the static data
int Employee::count = 0;
//passing object as a argument 
void ShowEmployee(const Employee& emp) {
	emp.display();
}

int main() {
	cout << "Obj created dynamically" << endl;
	Employee* e1 = new Employee("Muhammad-Abbas", 10029, 30000);//object created dynamically
	e1->display();

	//new object is created by using deep copy
	cout << "Deep copy/copy constructor" << endl;
	Employee e2 = *e1;
	e2.display();

	//modifying the data usin g deep copy
	cout << "changing name through deep copy" << endl;
	e1->Setname("Saleem-Kashif");

	cout << "Modified employee" << endl;
	e1->display();

	cout << "Copied Employee" << endl;
	e2.display();

	cout << "Object as argument" << endl;
	ShowEmployee(e2);

	cout << "Returning obj from function:" << endl;
	Employee e3 = e2.returncopy();
	e3.display();

	Employee::Employe_Count();
	return 0;
}