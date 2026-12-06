#pragma once

#define MAX_REP_BIN 11111111111111111110
#define MIN_REP_BIN 1

#define MAX_REP_OCT 7777777777777777777
#define MIN_REP_OCT -7777777777777777777

#define MAX_BIN_DEC 524287
#define MIN_BIN_DEC -524288
#define MAX_BIN_OCT 1777777
#define MIN_BIN_OCT -1777778

#define DECIMAL_B 10
#define BINARY_B 2
#define OCTAL_B 8

/*
	Transforms the given number's current base to the desired base. If you want to transform from/to signed binary, 
	use the dedicated functions instead.

	@Parameters:
		+ number: number to change base.
		+ cbase: number's current base. Domain -> {2,8,10}
		+ dbase: number's desired base. Domain -> {2,8,10}

	@Return value: number with base changed to desired base.
*/
long long baseToBase(long long number, unsigned cbase, unsigned dbase);

/*
	Changes the base of given number to decimal (10).

	@Parameters:
		+ number: number to change base. Binary numbers 
		must be represented in two's complement.
		+ cbase: number's current base. Domain -> {2,8,10}

	@Return value: number with base changed to 10. 
	Ej. 11111111111111110001 in binary equals to -8.

	If cbase is not correct or have other value 
	than domain's values, the behaviour is undefined.

*/
long long toDecimal(long long number, unsigned cbase);

/*
	Changes the base of given number to binary (2).

	@Parameters:
		+ number: number between [MIN_BIN_DEC, MAX_BIN_DEC] to change base. If a binary number is passed,
		it transforms to two's complement.
		+ cbase: number's current base. Domain -> {2,8,10}

	@Return value: number with base changed to 2. Binary numbers 
	are represented in two's complement were the rightmost bit 
	indicates the sign. Ej. -8 in decimal equals to 11111111111111110001.

	if cbase is not correct or have other value than domain's
	values, the behaviour is undefined.

	@Error handling: 
		+ if the number exceds MAX_BIN_DEC or MIN_BIN_DEC,
		signed -1 and ERANGE error is returned.

*/
unsigned long long toBinary(long long number, unsigned cbase);

/*
	Changes the base of given number to octal (8).

	@Parameters:
		+ number: number to change base.
		+ cbase: number's current base. Domain -> {2,8,10}

	@Return value: number with base changed to 8.
	Ej. 11111111111111110001 in binary equals to -10.

	if cbase is not correct or have other value 
	than domain's values, the behaviour is undefined.

*/
long long toOctal(long long number, unsigned cbase);

/*
	Library internal use only.
	Changes the base of given number from/to decimal(10). 

	@Parameters:
		+ number: unsigned number to change base.
		+ cbase: number's current base. Domain -> {2,8,10,16}
		+ cbase: number's desired base. Domain -> {2,8,10,16}

	@Return value: unsigned number with base changed.
	Ej. 1000 in binary equals to 8.

	If any base is not correct or have other value
	than domain's values, the behaviour is undefined.

	TODO: change function name.

*/
unsigned long long _changeBase(unsigned long long number, unsigned cbase, unsigned dbase);


//--------DEPRECATED----------------------------------------------------------------

unsigned long long decToBinary(long long number);

long long binToDecimal(unsigned long long number);


