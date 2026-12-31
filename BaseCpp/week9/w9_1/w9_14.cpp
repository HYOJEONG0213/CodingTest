#include <iostream>
using namespace std;

class PaymentMethod{
public:
	PaymentMethod(string InName, string InPay) : mName(InName), mPay(InPay){
	}
	PaymentMethod(string InName) : mName(InName){
	}
	virtual void Pay(int InAmount) = 0;
	string mName, mPay;
};

class CreditCard : public PaymentMethod{
public:
	CreditCard(string InName, string InPay) : PaymentMethod(InName, InPay){
	}
	void Pay(int InAmount) override{
		cout << mName << " " << mPay << " " << InAmount << "\n";
	}
};

class PayPal : public PaymentMethod{
public:
	PayPal(string InName) : PaymentMethod(InName){
	}
	
	void Pay(int InAmount) override{
		cout << mName << " " << InAmount << "\n";
	}
};

int main(){
	CreditCard cc("Kim", "1234");
	PayPal pp("lee@mail.com");
	PaymentMethod* pay[] = { &cc, &pp };
	for (int i = 0; i < 2; ++i)
	{
		pay[i]->Pay(10000);
	}
}
