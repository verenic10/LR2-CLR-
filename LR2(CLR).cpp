#include "pch.h"

using namespace System;

int main(array<System::String ^> ^args)
{
    // M водіїв з табельними номерами N... перевозили вантажі вагою P... відповідно на відстані L...
    // Вартість перевезення 1т. км вантажу відома і складає С. Видрукувати відомість виплати 
    // Заробітної плати за виконану роботу з значенням табельного номеру водія та його заробітної плати

    Console::Write(L"Введіть кількість водіїв M: ");

    String^ input = Console::ReadLine();
    int M;
    if (!Int32::TryParse(input, M) || M < 0)
    {
        Console::WriteLine("Неправильне значення M. Завершення.");
        return 0;
    }
    
    array<int>^ N = gcnew array<int>(M);
    array<double>^ P = gcnew array<double>(M);
    array<double>^ L = gcnew array<double>(M);
    array<double>^ salary = gcnew array<double>(M);

    for (int i = 0; i < M; i++)
    {
        Console::WriteLine("\nВодій #{0}", i + 1);

        Console::Write("Табельний номер: ");
        N[i] = Int32::Parse(Console::ReadLine());

        Console::Write("Вага вантажу Р (т): ");
        P[i] = Double::Parse(Console::ReadLine());

        Console::Write("Відстань L (км): ");
        L[i] = Double::Parse(Console::ReadLine());
    }

    Console::Write("\nВведіть вартість 1 т·км (С): ");
    double C = Double::Parse(Console::ReadLine());

    double total = 0;

    for (int i = 0; i < M; i++)
    {
        salary[i] = P[i] * L[i] * C;
        total += salary[i];
    }

    Console::WriteLine("\nВідомість виплати заробітної плати");
    Console::WriteLine("---------------------------------------------------");
    Console::WriteLine("{0,-12}{1,12}", "Таб. номер", "Зарплата");
    Console::WriteLine("---------------------------------------------------");

    for (int i = 0; i < M; i++)
    {
        Console::WriteLine("{0,-12}{1,12:F2}", N[i], salary[i]);
    }

    Console::WriteLine("---------------------------------------------------");
    Console::WriteLine("{0,-12}{1,12:F2}", "Разом", total);
    Console::WriteLine("---------------------------------------------------");

    Console::WriteLine();

    // Необхідно створити консольний додаток, який створює таблицю множення 10х10

    array<int, 2>^ mult = gcnew array<int, 2>(10, 10);

    for (int i = 0; i < 10; i++)
        for (int j = 0; j < 10; j++)
            mult[i, j] = (i + 1) * (j + 1);

    for (int j = 0; j <= 10; j++)
    {
        Console::Write(L"{0,3}|", j);
    }

    Console::WriteLine();

    for (int j = 0; j <= 10; j++)
    {
        Console::Write(L"----");
    }

    Console::WriteLine();

    for (int i = 0; i < 10; i++)
    { 
        Console::Write(L"{0,3}|", i + 1);
        for (int j = 0; j < 10; j++)
        { 
            Console::Write(L"{0,3}|", mult[i, j]);
        }
        Console::WriteLine();
    }

    for (int j = 0; j <= 10; j++)
    {
        Console::Write(L"----");
    }

    Console::WriteLine();

    return 0;
}
