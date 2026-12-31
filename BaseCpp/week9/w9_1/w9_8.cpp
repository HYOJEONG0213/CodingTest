#include <iostream>
using namespace std;

class Notification{
public: 
	virtual void Send() = 0;
	
};

class EmailNotification : public Notification{
public:
	EmailNotification(string InEmail) : email(InEmail){
	}
	
	void Send() override{
		cout << email << "\n";
	}
	
	string email;
};

class SMSNotification : public Notification{
public:
	SMSNotification(string Inphone) : phone(Inphone){
	}
	
	void Send() override{
		cout << phone << "\n";
	}
	
	string phone;
};



int main(){
	EmailNotification e("kim@example.com");
	SMSNotification s("010-1234-5678");
	Notification* notices[] = { &e, &s };
	for (int i = 0; i < 2; ++i)
	{
		notices[i]->Send();
	}
}
