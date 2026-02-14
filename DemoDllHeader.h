#ifndef DEMOHEADER_H
#define _DEMOHEADER_H

#ifdef __DLLEXPORT
#define API_DEF __declspec(dllexport)
#else 
#define API_DEF __declspec(dllimport)
#endif

#ifdef __cplusplus
extern "C"
{
#endif

	API_DEF int GetSum(int a, int b);
	API_DEF int getProduct(int a, int b);
#ifdef __cplusplus
}

#endif

#endif // !DEMOHEADER_H



