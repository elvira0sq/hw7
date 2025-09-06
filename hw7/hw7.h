#pragma once
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>


class Book
{
public:
	char* title;
	char* author;
	int year;

	Book()
	{
		title = new char[200];
		author = new char[200];
		year = 0;
	}
	Book(const char* t, const char* a, int y)
	{
		title = new char[200];
		author = new char[200];
		strcpy(title, t);
		strcpy(author, a);
		year = y;

	}

	Book(const Book& books)
	{
		title = new char[200];
		author = new char[200];
		strcpy(title, books.title);
		strcpy(author, books.author);
		year = books.year;
	}

	Book& operator=(const Book& books)
	{
		if (this != &books)
		{
			strcpy(title, books.title);
			strcpy(author, books.author);
			year = books.year;
		}
		return *this;
	}


	~Book()
	{
		delete[] title;
		delete[] author;
	}

	void display()
	{
		std::cout << "title: " << title << std::endl;
		std::cout << "author: " << author << std::endl;
		std::cout << "year: " << year << std::endl;
	}

};
class Library
{
public:
	char* name;
	Book* books;
	int bookCount;

	Library()
	{
		name = new char[200];
		books = new Book[200];
		bookCount = 0;
	}
	Library(const char* n)
	{
		name = new char[200];
		books = new Book[200];
		strcpy(name, n);
		bookCount = 0;
	}
	void addBook(const Book& books1)
	{
		if (bookCount < 200)
		{
			books[bookCount] = books1;
			bookCount++;

		}
	}

	Library(const Library& libraries)
	{
		name = new char[200];
		books = new Book[200];
		strcpy(name, libraries.name);
		bookCount = libraries.bookCount;
		for (int i = 0; i < bookCount; i++)
		{
			books[i] = libraries.books[i];
		}
	}
	Library& operator=(const Library& libraries)
	{
		if (this != &libraries)
		{
			strcpy(name, libraries.name);
			bookCount = libraries.bookCount;
			for (int i = 0; i < bookCount; i++)
			{
				books[i] = libraries.books[i];
			}
		}
		return *this;
	}

	~Library()
	{
		delete[] name;
		delete[] books;
	}
	void display()
	{
		std::cout << "library name: " << name << std::endl;
		std::cout << "book count: " << bookCount << std::endl;
		for (int i = 0; i < bookCount; i++)
		{
			books[i].display();
		}
	}
};


