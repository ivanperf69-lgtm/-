#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <windows.h> 


int main() 
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    while (true)
    {
        int x = 0;
        int a = 0;
        int b = 0;
        double q = 0;
        system("cls");
        std::cout << "\t\t___ИП 'СОКИ АЛЕКСАНДР'___\n";
        std::cout << "\n1 - ассортимент";
        std::cout << "\n0 - выход\n";
        std::cout << "выбор: ";

        std::cin >> x;


        if (x == 1)
        {

            

            while (true)
            {
                system("cls");
                std::cout << "\n1 - сок";
                std::cout << "\n2 - чай";
                std::cout << "\n0 - выход\n";
                std::cout << "выбор: ";
                std::cin >> a;


                if (a == 1)
                {
                    
                    
                    while (true)
                    {
                        system("cls");
                        std::cout << "\n1 - фруктовый сок";
                        std::cout << "\n2 - овощной сок";
                        std::cout << "\n0 - выход\n";
                        std::cout << "выбор: ";
                        std::cin >> b;
                        



                        if (b == 1)
                        {
                            system("cls");
                            std::cout << "\n1 - яблочный";
                            std::cout << "\n2 - апельсиновый";
                            std::cout << "\n3 - абрикосовый";
                            std::cout << "\n4 - грушевый";
                            std::cout << "\n0 - назад\n";
                            std::cout << "выбор: ";
                            std::cin >> q;

                            if (q == 1) {
                                system("cls");
                                std::cout << "выбирите сколько вам нужно литров яблочного сока: ";
                            }
                            else if (q == 2) {
                                system("cls");
                                std::cout << "выбирите сколько вам нужно литров апельсинового сока: ";
                            }
                            else if (q == 3) {
                                system("cls");
                                std::cout << "выбирите сколько вам нужно литров абрикосового сока: ";
                            }
                            else if (q == 4) {
                                system("cls");
                                std::cout << "выбирите сколько вам нужно литров грушевого сока: ";
                            }


                        }
                        else if (b == 2) {
                            system("cls");
                            std::cout << "\n1 - томатный";
                            std::cout << "\n2 - луковый";
                            std::cout << "\n3 - огуречный";
                            std::cout << "\n0 - назад\n";
                            std::cout << "выбор: ";
                            std::cin >> q;

                            if (q == 1) {
                                system("cls");
                                std::cout << "выбирите сколько вам нужно литров томатного сока: ";
                            }
                            else if (q == 2) {
                                system("cls");
                                std::cout << "выбирите сколько вам нужно литров лукового сока: ";
                            }
                            else if (q == 3) {
                                system("cls");
                                std::cout << "выбирите сколько вам нужно литров огуречного сока: ";
                            }
                        }

                        else if (b == 0)
                        {
                            break;
                        }

                    }

                }



                else if (a == 2)
                {
                    while (true)
                    {

                        system("cls");
                        std::cout << "\n1 - чесночный";
                        std::cout << "\n2 - петрушевый";
                        std::cout << "\n0 - назад\n";

                        std::cout << "выбор: ";
                        std::cin >> q;


                        if (q == 1)
                        {
                            system("cls");
                            std::cout << "выбирите сколько вам нужно литров чесночного чая: ";
                        }

                        else if (q == 2)
                        {
                            system("cls");
                            std::cout << "выбирите сколько вам нужно литров петрушевого чая: ";
                        }

                        else if (q == 0)
                        {
                            break;
                        }

                    }

                }

                else if (a == 0)
                {
                    break;
                }




            }

        }

        else if (x == 0)
        {
            break;
        }

        
    }
    
    return 0;

}


/*

 const char* categories[3] = { "Фруктовые соки", "Овощные соки", "Чаи" };
    const char* names[3][4] = {
        { "\n 1 Яблочный", "\n 2 Апельсиновый", "\n 3 Абрикосовый", "\n 4 Грушевый" },
        { "\n 1 Томатный", "\n 2 Луковый", "\n 3 Огуречный", "" },
        { "\n 1 Чесночный", "\n 2 Петрушевый", "", "" }
    };

    double prices[3][4] = {
        { 100.0, 120.0, 150.0, 110.0 },
        { 90.0, 80.0, 70.0, 0.0 },
        { 200.0, 250.0, 0.0, 0.0 }
    };

    int quantities[3][4] = { 0 };

    double discountThreshold = 1000.0;

    bool isRunning = true;
    while (isRunning) {
        system("cls");
        std::cout << "========================================\n";
        std::cout << "      МАГАЗИН 'СОКИ АЛЕКСАНДР'      ";
        std::cout << "\n========================================";
        std::cout << "\n1. Фруктовые соки";
        std::cout << "\n2. Овощные соки";
        std::cout << "\n3. Чаи";
        std::cout << "\n4. Перейти к оплате";
        std::cout << "\n0. Выйти из магазина";
        std::cout << "\n========================================";
        std::cout << "\nВаш выбор: ";

        int mainChoice;
        std::cin >> mainChoice;

        if (mainChoice == 4) {
            break;
        }
        else if (mainChoice == 0) {
            std::cout << "До свидания!";
            Sleep(1500);
            return 0;
        }
        else if (mainChoice >= 1 && mainChoice <= 3) {
            int catIdx = mainChoice - 1;

            system("cls");
            std::cout << "--- " << categories[catIdx] << " ---";
            std::cout << "0. Назад в главное меню";

            int itemNumber = 1;
            int itemIndices[4];

            for (int i = 0; i < 4; i++) {
                if (names[catIdx][i][0] != '\0') {
                    std::cout << itemNumber << ". " << names[catIdx][i]
                        << " (" << prices[catIdx][i] << " руб/л)";
                    itemIndices[itemNumber - 1] = i;
                    itemNumber++;
                }
            }

            std::cout << "\nВыберите товар: ";
            int itemChoice;
            std::cin >> itemChoice;

            if (itemChoice >= 1 && itemChoice < itemNumber) {
                int realIdx = itemIndices[itemChoice - 1];

                system("cls");
                std::cout << "\nВы выбрали: " << names[catIdx][realIdx];
                std::cout << "\nВведите количество литровых банок: ";

                int qty;
                std::cin >> qty;

                if (qty > 0) {
                    quantities[catIdx][realIdx] += qty;
                    std::cout << "\nТовар добавлен в корзину!";
                }
                else {
                    std::cout << "\nКоличество должно быть больше 0.";
                }
                Sleep(1500);
            }
            else if (itemChoice != 0) {
                std::cout << "\nНеверный ввод!";
                Sleep(1500);
            }
        }
        else {
            std::cout << "\nНеверный ввод!";
            Sleep(1500);
        }
    }

    double totalSum = 0;
    double discount13 = 0;
    double discount5 = 0;
    double discountOnion = 0;

    for (int c = 0; c < 3; c++) {
        for (int i = 0; i < 4; i++) {
            if (quantities[c][i] > 0) {
                double itemCost = quantities[c][i] * prices[c][i];

                if (c == 2 && i == 1) {
                    double disc = itemCost * 0.05;
                    discount5 += disc;
                    itemCost -= disc;
                }

                if (c == 1 && i == 1) {
                    int freeCans = quantities[c][i] / 4;
                    double disc = freeCans * prices[c][i];
                    discountOnion += disc;
                    itemCost -= disc;
                }

                totalSum += itemCost;
            }
        }
    }
    if (totalSum > discountThreshold) {
        discount13 = totalSum * 0.13;
        totalSum -= discount13;
    }

    system("cls");
    std::cout << "\n========================================";
    std::cout << "\n             ИТОГОВЫЙ ЧЕК             ";
    std::cout << "\n========================================";
    std::cout << std::fixed << std::setprecision(2);

    if (discount5 > 0) {
        std::cout << "\nСкидка 5% на петрушевый чай: -" << discount5 << " руб.";
    }
    if (discountOnion > 0) {
        std::cout << "\nАкция '4-й луковый сок в подарок': -" << discountOnion << " руб.";
    }
    if (discount13 > 0) {
        std::cout << "\nСкидка 13% на весь чек (сумма > " << discountThreshold << "): -" << discount13 << " руб.";
    }
    else {
        std::cout << "\nСкидка 13% не применена (сумма меньше " << discountThreshold << " руб.)";
    }

    std::cout << "\n----------------------------------------";
    std::cout << "\nИТОГО К ОПЛАТЕ: " << totalSum << " руб.";
    std::cout << "\n========================================";
    std::cout << "\nСпасибо за покупку!";
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    
    #include <iostream>
#include <iomanip>
#include <cstdlib>
#include <windows.h> 


int main() 
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    while (true)
    {
        int x = 0;
        int a = 0;
        int b = 0;
        double q = 0;
        system("cls");
        std::cout << "\t\t___ИП 'СОКИ АЛЕКСАНДР'___\n";
        std::cout << "\n1 - ассортимент";
        std::cout << "\n0 - выход\n";
        std::cout << "выбор: ";

        std::cin >> x;


        if (x == 1)
        {

            

            while (true)
            {
                system("cls");
                std::cout << "\n1 - сок";
                std::cout << "\n2 - чай";
                std::cout << "\n0 - выход\n";
                std::cout << "выбор: ";
                std::cin >> a;


                if (a == 1)
                {
                    
                    
                    while (true)
                    {
                        system("cls");
                        std::cout << "\n1 - фруктовый сок";
                        std::cout << "\n2 - овощной сок";
                        std::cout << "\n0 - выход\n";
                        std::cout << "выбор: ";
                        std::cin >> b;
                        



                        if (b == 1)
                        {
                            system("cls");
                            std::cout << "\n1 - яблочный";
                            std::cout << "\n2 - апельсиновый";
                            std::cout << "\n3 - абрикосовый";
                            std::cout << "\n4 - грушевый";
                            std::cout << "\n0 - назад\n";
                            std::cout << "выбор: ";
                            std::cin >> q;

                            if (q == 1) {
                                system("cls");
                                std::cout << "выбирите сколько вам нужно литров яблочного сока: ";
                            }
                            else if (q == 2) {
                                system("cls");
                                std::cout << "выбирите сколько вам нужно литров апельсинового сока: ";
                            }
                            else if (q == 3) {
                                system("cls");
                                std::cout << "выбирите сколько вам нужно литров абрикосового сока: ";
                            }
                            else if (q == 4) {
                                system("cls");
                                std::cout << "выбирите сколько вам нужно литров грушевого сока: ";
                            }


                        }
                        else if (b == 2) {
                            system("cls");
                            std::cout << "\n1 - томатный";
                            std::cout << "\n2 - луковый";
                            std::cout << "\n3 - огуречный";
                            std::cout << "\n0 - назад\n";
                            std::cout << "выбор: ";
                            std::cin >> q;

                            if (q == 1) {
                                system("cls");
                                std::cout << "выбирите сколько вам нужно литров томатного сока: ";
                            }
                            else if (q == 2) {
                                system("cls");
                                std::cout << "выбирите сколько вам нужно литров лукового сока: ";
                            }
                            else if (q == 3) {
                                system("cls");
                                std::cout << "выбирите сколько вам нужно литров огуречного сока: ";
                            }
                        }

                        else if (b == 0)
                        {
                            break;
                        }

                    }

                }



                else if (a == 2)
                {
                    while (true)
                    {

                        system("cls");
                        std::cout << "\n1 - чесночный";
                        std::cout << "\n2 - петрушевый";
                        std::cout << "\n0 - назад\n";

                        std::cout << "выбор: ";
                        std::cin >> q;


                        if (q == 1)
                        {
                            system("cls");
                            std::cout << "выбирите сколько вам нужно литров чесночного чая: ";
                        }

                        else if (q == 2)
                        {
                            system("cls");
                            std::cout << "выбирите сколько вам нужно литров петрушевого чая: ";
                        }

                        else if (q == 0)
                        {
                            break;
                        }

                    }

                }

                else if (a == 0)
                {
                    break;
                }




            }

        }

        else if (x == 0)
        {
            break;
        }

        
    }
    
    return 0;

}*/



