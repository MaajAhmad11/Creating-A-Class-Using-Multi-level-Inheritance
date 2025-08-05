#include <iostream>
using namespace std;
class product{
	public:
	void show_product(){
	cout<<"This is Product"<<endl;
}
						
};
class row_material: public product{
	public:
	void show_row_material(){
		cout<<"Row Material"<<endl;
		
	}
}; 
class processing: public row_material{
	public:
	void show_processing(){
		cout<<"Proccessing Unit"<<endl;
		
	}
};
class manufacturing: public processing{
	public:
	void show_manufacturing(){
		cout<<"Manufacturing Unit"<<endl;

	}
};
class pakeging: public manufacturing{
	public:
	void show_pakeging(){
		cout<<"Packeging Unit"<<endl;
		
	}
};
class inventory: public pakeging {
	public:
	void show_inventory(){
		cout<<"Invetory Unit"<<endl;
		
	}
};
class logistics: public inventory{
	public:
	void show_logistics(){
		cout<<"Logistics Unit"<<endl;
		
	}
};
int main(){
	logistics l;
	l.show_product();
	l.show_row_material();
	l.show_processing();
	l.show_manufacturing();
	l.show_pakeging();
	l.show_inventory();
	l.show_inventory();
	
	
}
