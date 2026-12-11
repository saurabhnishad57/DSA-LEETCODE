class Solution {
public:
    string dayOfTheWeek(int day, int month, int year) {

        string week[] = {
            "Sunday", "Monday", "Tuesday",
            "Wednesday", "Thursday", "Friday", "Saturday"
        };

        int totalDays = 0;

        // Step 1: Count days of previous years
        for(int i = 1971; i < year; i++) {

            if(i % 400 == 0 || (i % 4 == 0 && i % 100 != 0)) {
                totalDays += 366;
            }
            else {
                totalDays += 365;
            }
        }

        // Step 2: Count days of previous months
        int arr[] = {31,28,31,30,31,30,31,31,30,31,30,31};

        // Check leap year
        if(year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
            arr[1] = 29;
        }

        for(int i = 0; i < month - 1; i++) {
            totalDays += arr[i];
        }

        // Step 3: Count days of current month
        totalDays += day - 1;

        // Step 4: Find weekday
        int index = (5 + totalDays) % 7;

        return week[index];
    }
};