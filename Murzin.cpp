#include <iostream>
#include <cmath>

using namespace std;

#define task_14

#ifdef task_1

int main() {
    int number;
    cin >> number;
    if(number > 0){
        number += 2;
    }else if(number < 0){
        number -= 2;
    }else{
        number = 10;
    }
    
    cout << "результат " << number << endl;
    return 0;
}
#endif 

#ifdef task_2

int main() {
    
   int a, b, c;
   
   cin >> a >> b >> c;
   
   int polozh = 0;
   int negat = 0;
   
   if(a > 0) {
       polozh++;
   }else if(a < 0){
       
   negat++;
   } if(b > 0) {
       polozh++;
   }else if(b < 0){
       
   negat++;
   } if(c > 0) {
       polozh++;
   }else if(c < 0){
       
   negat++;
   }
   cout << "положительные" << polozh << endl;
   cout << "негативные" << negat << endl;
   
   return 0;
}
#endif

#ifdef task_3

int main() {
    int a, b;
    cin >> a, b;
    
    cout << "два числа";
    
    int max = (a > b) ? a : b;
    
    cout << "большее число" << max << endl;
    return 0;
 }
 #endif
 
 #ifdef task_4
 
 int main() {
     cout << "два числа";
     int a, b;
     a = 1000;
     b = 60;
     if(a > b){
         swap(a, b);
     }
     cout << "a=" << a << "b=" << b << endl;
     return 0;
 }
 #endif

#ifdef task_5

int main() {
    int a, b, c;
    cout << "три числа";
        cin >> a >> b >> c;
    if(a > 0 && b > 0 && c > 0){
        a *=2;
        b *=2;
        c *=2;
    }else{
        a = -a;
        b = -b;
        c = -c;
            
    }
cout << "a =" << a << "b =" <<  b << "c =" << c <<  endl;
    return 0;
}
#endif

#ifdef task_6

int main() {
    int x, y;
    cin >> x >> y;
    cout << "координаты (x,y)";

    if(x > 0 && y > 0) {
        cout << "точка в 1 четверти" << endl;
    }else if(x < 0 && y > 0){
         cout << "точка во 2 четверти" << endl;
    }else if(x < 0 && y < 0){
        cout << "точка в 3 четверти" << endl;
    }else if(x > 0 && y < 0){
        cout << "точка в 4 четверти" << endl;
    }
    return 0;
}
#endif

#ifdef task_7

int main() {
    int x;
    cout << "x =";
    cin >> x;

    int result;
    if(x > 0){
        result = 2 * sin(x);
    }else {
        result = 6 - x;
        
    }
    cout << "Ответ" << result << endl;
    return 0;
}
#endif

#ifdef task_8

int main() {
    int x;
    cout << "x =";
    cin >> x;

    int result;
    if(x < -2 || x > 2){
        result = 2 * x;
    }else {
        result = -3 * x;
    }
    cout << "ответ" << result << endl;

    return 0;
}
#endif

#ifdef task_9
int main() {
    int x;
    cout << "x =";
    cin >> x;

    int result;
    if(x <= 0) {
        result = -x;
    }else if (x < 2) {
        result = x * x;
    }else {
        result = 4;
    }
    cout << "ответ" << result << endl;
    return 0;
}
#endif

#ifdef task_10
int main() {
    int x;
    cout << "x =";
    cin >> x;
   int result;
    if(x < 0) {
        result = 0;
    }else if (x >= 0 && x < 1) {
        result = 1;
    }else if (x >= 1 && x < 2) {
        result = -1;
    }else if (x >= 2 && x < 3) {
        result = 1;
    }else if (x >= 3 && x < 4) {
        result = -1;
    }else {
        result = 0;
    }
    cout << "Ответ" << result << endl;

    return 0;
}
#endif

#ifdef task_11
int main() {
        int number;
    cout << "Число =";
    cin >> number;

    if(number < 0) {
        cout << "отрицательно число" << endl;
    }else if(number == 0) {
        cout << "нулевое число" << endl;
    }else if(number % 2 == 0) {
        cout << "положительное четное число" << endl;
    }else {
        cout << "положительное нечетное число" << endl;
    }
    return 0;
}
#endif

#ifdef task_12

int main() {
    int day;
    cout << "число от 1 до 7";
    cin >> day;

    switch (day) {
        case 1:
            cout << "Понедельник" << endl;
         break;
         case 2:
            cout << "Вторник" << endl;
         break;
         case 3:
            cout << "среда" << endl;
         break;
         case 4:
            cout << "четверг" << endl;
         break;
         case 5:
            cout << "пятница" << endl;
         break;
         case 6:
            cout << "суббота" << endl;
         break;
         case 7:
            cout << "воскресенье" << endl;
         break;
        
    }
    return 0;
}
#endif

#ifdef task_13
int main() {
int month;
    cout << "Номер месяца (1-12)";
    cin >> month;
    switch (month) {
        case 1:
        cout << "декабрь - зима" << endl;
        break;
        case 2:
        cout << "январь - зима" << endl;
         break;
        case 3:
        cout << "февраль - зима" << endl;
         break;
        case 4:
        cout << "март - весна" << endl;
         break;
        case 5:
        cout << "апрель - весна" << endl;
         break;
        case 6:
        cout << "май - весна" << endl;
         break;
        case 7:
        cout << "июнь - лето" << endl;
         break;
        case 8:
        cout << "июль - лето" << endl;
         break;
        case 9:
        cout << "август - лето" << endl;
         break;
        case 10:
        cout << "сентябрь - осень" << endl;
         break;
        case 11:
        cout << "октябрь - осень" << endl;
         break;
        case 12:
        cout << "ноябрь - осень" << endl;
         break;
        
    }
    return 0;
}
#endif

#ifdef task_14

int main() {
    int unit, mass;
    cout << "номер единицы (1-5)";
    cin >> unit;
    cout << "масса тела";
    cin >> mass;

    switch (unit) {
        case 1:
        cout << "масса тела в кг" << mass << endl;
        break;
        case 2:
        cout << "масса тела в кг" << mass / 1000 << endl;
        break;
        case 3:
        cout << "масса тела в кг" << mass / 1000000 << endl;
        break;
        case 4:
        cout << "масса тела в кг" << mass / 1000 << endl;
        break;
        case 5:
         cout << "масса тела в кг" << mass / 100 << endl;
        break;
    }
    return 0;
}
#endif