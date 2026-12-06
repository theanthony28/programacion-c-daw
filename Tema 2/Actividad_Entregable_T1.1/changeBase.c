#include <assert.h>
#include <errno.h>
#include <math.h>
#include "changeBase.h"


/*
	TODO: Probablemente se puede refactorizar para evitar repetición de lineas
	en algunas funciones.
*/

long long baseToBase(long long number, unsigned cbase, unsigned dbase) {

	long long result = 0;
	//Number sign. 0 positive, 1 negative.
	int sign = 0;

	//if number is negative, store sign and absolute number
	if (number < 0) {
		sign = 1;
		number = llabs(number);
	}

	//number to decimal
	number = toDecimal(number, cbase);

	//change base to octal from decimal
	result = _changeBase(number, DECIMAL_B, dbase);

	//change result to negative if sign is 1.
	result = sign ? (result * -1) : result;

	return result;
}

long long toOctal(long long number, unsigned cbase) {

	return baseToBase(number,cbase,OCTAL_B);
}

long long toDecimal(long long number, unsigned cbase) {

	long long result = 0;
	//Number sign. 0 positive, 1 negative.
	int sign = 0;

	//if number is binary
	if(cbase==BINARY_B){
		//subtract rightmost digit which represents sign.
		sign = (unsigned long long)number % 10;
		//remove rightmost digit
		(unsigned long long)number /= 10;

		//if binary and negative, inverse number and add 1, because two's complement
		if (sign) {
			number = (MAX_REP_BIN/10)-number;
			number++;
		}
	}
	//if not, but number is negative, store sign and absolute number
	else if (number < 0) {
		sign = 1;
		number = llabs(number);
	}

	//change base to decimal from current base
	result = _changeBase(number, cbase, DECIMAL_B);

	//This works too, instead the other if, because MAX_BIN_DEC in binary = 11111...1
	/*if (cbase == 2 && sign) {
		result ^= MAX_BIN_DEC;
		result++;
	}*/

	//change result to negative if sign is 1.
	result = sign ? (result * -1) : result;

	return result;
}

unsigned long long toBinary(long long number, unsigned cbase) {

	//if number exceeds any limit return -1 and ERANGE error
	if ((cbase == DECIMAL_B && (number > MAX_BIN_DEC || number < MIN_BIN_DEC))
		|| (cbase == OCTAL_B && (number > MAX_BIN_OCT || number < MIN_BIN_OCT))) {
		errno = ERANGE;
		return -1;
	}

	unsigned long long result = 0;
	//Number sign. 0 positive, 1 negative.
	int sign = 0;


	//if not, but number is negative, store sign and absolute number
	if (number < 0) {
		sign = 1;
		number = llabs(number);
	}

	//change base to decimal from current base
	number = _changeBase(number, cbase, DECIMAL_B);

	//if negative, subract 1 from number and inverse, because two's complement
	if (sign) {
		number--;
		number = MAX_BIN_DEC-number; //number ^= MAX_BIN_DEC; This works too, because MAX_BIN_DEC in binary = 11111...1
	}

	//change base to binary from decimal
	result = _changeBase(number, DECIMAL_B, BINARY_B);

	//Insert sign digit
	result *= 10;
	result += sign;

	return result;
}

unsigned long long _changeBase(unsigned long long number, unsigned cbase, unsigned dbase) {

	assert(dbase != 0 && "Desired base = 0, cannot divide by 0");

	unsigned long long result = 0;
	unsigned long long aux = 1;

	//Successive divisions of the number by the desired base, 
	// and each remainder is multiplied by the current base 
	// raised to the iteration number. 
	while (number > 0) {
		result += (number % dbase) * aux;
		aux *= cbase;
		number /= dbase;
	}

	return result;
}



/*
	Funciones obsoletas
*/
unsigned long long decToBinary(long long number) {
	unsigned long long result = 0;
	int sign = 0;

	if (number > MAX_BIN_DEC) {
		errno = ERANGE;
		return -1;
	}

	if (number < 0) {
		sign = 1;
		number--;
		number = llabs(number);
	}

	result = _changeBase(number, DECIMAL_B, BINARY_B);

	result *= 10;
	result += sign;

	return result;

}

long long binToDecimal(unsigned long long number) {
	long long result = 0;
	int sign = 0;

	sign = number % DECIMAL_B;
	number /= DECIMAL_B;

	result = _changeBase(number, BINARY_B, DECIMAL_B);

	result = sign ? (result * -1) - 1 : result;

	return result;

}