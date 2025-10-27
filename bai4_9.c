#include <stdio.h>

int main() {
    int day, month, year;
    int isValid = 1; 
    printf("Nhap ngay: ");
    scanf("%d", &day);
    printf("Nhap thang: ");
    scanf("%d", &month);
    printf("Nhap nam: ");
    scanf("%d", &year);
    if (month < 1 || month > 12) {
        isValid = 0;
    } else {
        int daysInMonth;
        int isLeapYear = 0;
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) 
		{
            isLeapYear = 1;
        }
        switch (month) 
		{
            case 1: case 3: case 5: case 7: case 8: case 10: case 12:
                daysInMonth = 31;
                break;
            case 4: case 6: case 9: case 11:
                daysInMonth = 30;
                break;
            case 2:
                daysInMonth = (isLeapYear) ? 29 : 28;
                break;
            default:
                daysInMonth = 0;
                break;
        }
        if (day < 1 || day > daysInMonth) 
		{
            isValid = 0;
        }
    }

    if (isValid)
        printf("Ngay thang nam hop le\n");
    else
        printf("Ngay thang nam khong hop le\n");

    return 0;
}
