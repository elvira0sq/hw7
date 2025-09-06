
#include "hw7.h"

int main()
{
	Book book1("The murder of Roger Ackroyd", "Agatha Cristie", 1926);
	Book book2("The adventure of Tom Sawyer", "Mark Twain", 1876);
	Book book3("American Psycho", "Bret Easton Ellis", 1991);
	Book book4("1984", "George Orwell", 1949);
	Book book5("One hundred years of solitude", "Gabriel Garcia Marquez", 1967);

	Library library1("LIBRARY");
	library1.addBook(book1);
	library1.addBook(book2);
	library1.addBook(book3);
	library1.addBook(book4);
	library1.addBook(book5);
	library1.display();

	Library library2 = library1;

	strcpy(library1.books[0].title, "change");
	strcpy(library1.books[0].author, "change");
	library1.display();
	library2.display();


}