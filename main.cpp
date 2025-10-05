#include <iostream>

using namespace std;


double Factorial(double n)
{
    if (n<0) return 0;
    if (n==0) return 1;
    return n*Factorial(n-1);
}


int Fibo(int n)
{
    if (n<=0) return 0;
    if (n==1) return 1;
    if (n==2) return 1;
    return Fibo(n-1) + Fibo(n-2);
}

void ImpSecuenciaFibo()
{
    for(int i=1; i<=10; i++)
    {
        cout << Fibo(i) << ", ";
    }
    cout << endl;
}

double Exponente(double x, int n)
{
    if (n == 0) return 1;
    else if (n > 0 ) return Exponente(x, n-1) * x;
    else return  1/Exponente(x, -n);
}



double Multiplicar(double x, int n)
{
    if (n == 1) return x;
    else if (n == 0) return 0;
    else if (n > 1 ) return Multiplicar(x, n-1) + x;
    else return - Multiplicar(x, -n);
}




int Suma(int n)
{
    //cout << n <<endl;
    if (n<=0) return 0;
    return Suma(n-1) + n;
}

int SumaV2(int n)
{
     //cout << n <<endl;
    if (n<=0) return 0;
    if (n%2 == 0) //Si n es par
        return SumaV2(n/2)*2 + (n/2)*(n/2);
    else //n es impar
        return SumaV2((n-1)/2)*2 + ((n-1)/2)*((n-1)/2) + n;
}

int SumaV3(int n)
{
    return (n+1)*n/2;
}


int SumaDigitos(int n)
{
    if (n/10 == 0) return n;
    return SumaDigitos(n/10) + n%10;

}


void ImpDigitos(int n)
{
    if (n/10 == 0)
        cout << n << ", ";
    else {
        ImpDigitos(n/10);
        cout << (n%10) << ", ";
    }
}


void ImpDigitosInv(int n)
{
    if (n/10 == 0)
        cout << n << ", ";
    else {
        cout << (n%10) << ", ";
        ImpDigitosInv(n/10);

    }
}


void ImpArreglo(int datos[], int n)
{
    if (n<=0) return;
    ImpArreglo(datos, n-1);
    cout << datos[n-1] << ", ";
}

int main()
{
    int datos[] = {1,2,3,4,5,6,7,8,9,0};
    ImpArreglo(datos, 10);
    cout << endl <<endl;

    ImpDigitos(789654123);
    cout <<endl;
    ImpDigitosInv(789654123);

    cout << endl <<endl;

    cout << "SumaDigitos(-789654123): " << SumaDigitos(-789654123);


    cout << endl <<endl;


    cout << "Suma(5): " << Suma(5) <<endl;
    cout << "Suma(1000): " << Suma(1000) <<endl;
    cout << "SumaV2(1000): " << SumaV2(1000) <<endl;
    cout << "SumaV3(1000): " << SumaV3(1000) <<endl;


    cout << endl <<endl;

    cout << "El factorial de 9! es: " << Factorial(9) <<endl;
    cout << "El factorial de 10! es: " << Factorial(10) <<endl;
    cout << "El factorial de 20! es: " << Factorial(20) <<endl;

    cout << "Secuencia de Fibonacci: " ;
    ImpSecuenciaFibo();

    cout << "6 x 4 =" << Multiplicar(6, 4) << endl;
    cout << "6 x -3 =" << Multiplicar(6, -3) << endl;
    cout << "2^10 =" << Exponente(2, 10) << endl;
    cout << "2^-3 =" << Exponente(2, -3) << endl;
    return 0;
}
