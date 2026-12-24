

#include "Contact.hpp"



class PhoneBook {
	private:
		contact list[8];
		int	curr = 0;
	public:	
		int order = 0;

		void del_oldest()
		{
			int smallest_order = list[0].order;
			int i = i;

			while (i < 8)
			{
				if (list[i].order < smallest_order)
					smallest_order = list[i].order;
				i++;
			}
			curr = smallest_order;	
		}

		bool add(string data, string type)
		{
			if (!data) return false;

			if (order != 0 && order >= 7)
				del_oldest();
			else
				curr = order;	

			if (type == "fname")
				std::list[curr].fname = data;
			if (type == "lname")
				std::list[curr].lname = data;
			if (type == "nickname")
				std::list[curr].nickname = data;
			if (type == "phone_num")
				std::list[curr].phone_num = data;
			if (type == "secret")
				std::list[curr].secret = data;
			list[curr].order = order;
			order = order + 1;
			return true
		}

		void print_phone_book(int option)
		{
			cout << "|" << setw(10) << "Index" << "|";
			cout << setw(10) << "First name" << "|";
			cout << setw(10) << "Last name" << "|";
			cout << setw(10) << "Nickname" << "|";

			if (option == 0)
			{
				cout << setw(10) << "Phone" << "|";
				cout << setw(10) << "Secret" << "|";
			}
			cout << endl;
			

			if (option != 1) return;
			
			int i = 0;
			while (i < 8)
			{
				cout << "|" << setw(10) << i << "|";
				cout << setw(10) << std::list[i].fname << "|";
				cout << setw(10) << std::list[i].lname << "|";
				cout << setw(10) << std::list[i].nickname << "|" << endl;
				i++;
			}
		}
		void search(int index)
		{
			print_phone_book(1);
			if (index > 7 ||index < 0)
			{
				cout << "Invalid index (" << index <<  "). Please enter an index number between 0-7." << endl;
				return ;
			}
			
			print_phone_book(0);
			cout << "|" << setw(10) << index << "|";
			cout << setw(10) << list[index].fname << "|";
			cout << setw(10) << list[index].lname << "|";
			cout << setw(10) << list[index].nickname << "|";
			cout << setw(10) << list[index].phone_num << "|";
			cout << setw(10) << list[index].secret << "|" << endl;
		}

}



