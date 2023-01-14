#pragma once
#include <Windows.h>

class FileFunctions
{
public:
	unsigned char* LoadBitmapFile(const char* filename, BITMAPINFOHEADER* bitmapInfoHeader);
};

