struct S
{
	operator std::string&();
	operator std::string*();
	operator std::string**() const;
	operator const std::string&() const;
	operator a::b::Foo*&();
	operator std::vector<int>::iterator&();
	operator std::map<int, a::b>&() const;
	explicit operator std::string&();
};

S::operator std::string&()
{
	return s;
}

std::string getPath() const
{
	return getAttribute("path").operator std::string&();
}

void f()
{
	a = x.operator std::string&();
	a = x.operator std::string*();
	a = x->operator std::string**();
	a = x.operator const std::string&();
	a = x.operator std::string&() & b;
	a = x.operator std::string*() * (b);
	x.operator std::string&();

	// still arithmetic
	a = x.operator+(y) & (z);
	a = n::b & (c);
	a = n::b * (c);
}
