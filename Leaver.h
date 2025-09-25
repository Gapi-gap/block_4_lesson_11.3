#include<string>
#include<iostream>

#ifdef LEAVER_EXPORT
#define LEAVER_API __declspec(dllexport)
#else
#define LEAVER_API __declspec(dllimport)
#endif
class Leaver
{
public:
	LEAVER_API std::string leaver(std::string);
};