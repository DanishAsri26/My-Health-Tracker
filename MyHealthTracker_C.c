#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_ENTRIES 31
#define MAX_NAME_LENGTH 50
#define MAX_FOOD_LENGTH 100
#define MAX_EXERCISE_LENGTH 100
#define MAX_HEALTHGOALS_LENGTH 100

//Create structure
struct Date {
    int day;
    int month;
    int year;
};

struct PersonalDetails {
    char name[MAX_NAME_LENGTH];
    struct Date dob;
    char sex[MAX_NAME_LENGTH];
    double weight;
    double height;
    char healthGoals[MAX_HEALTHGOALS_LENGTH];
};

struct DailyHealthData {
    struct Date date;
    int weekNumber;  
    char foodItems[MAX_FOOD_LENGTH];
    char exerciseDetails[MAX_EXERCISE_LENGTH];
    double exerciseDuration;
    double sleepDuration;
    double caloriesConsumed;
};

struct WeeklyHealthSummary {
    double totalCaloricIntake;
    double totalExerciseDuration;
    double totalSleepDuration;
    double avgCaloricIntake;
    double avgExerciseDuration;
    double avgSleepDuration;
};

struct MonthlyHealthSummary {
    struct WeeklyHealthSummary weeklySummaries[4];
    double totalCaloricIntake;
    double totalExerciseDuration;
    double totalSleepDuration;
    double avgCaloricIntake;
    double avgExerciseDuration;
    double avgSleepDuration;
};

//define structure
struct PersonalDetails user;
struct DailyHealthData dailyData[MAX_ENTRIES];
struct MonthlyHealthSummary monthlySummary;

int currentEntry = 0;

//define function
void enterHealthDetails();
void logDailyData();
void saveData();
void loadData();
void displayWeeklySummaries();
void generateMonthlyReport();

//function for header and footer
void Header(){
	int i;
    	for ( i=0; i<100; i++){
    		printf("=");
		}
	
}

int main() {
    loadData();

    int choice;
    do {
    	
    	Header();
    	
        printf("\n\t\t\t\t\tMY HEALTH TRACKER\n");
        
        Header();
        printf("\n");
        
        printf("1. Enter/Update Personal Health Details\n");
        printf("2. Log Daily Health Data\n");
        printf("3. Display Weekly Health Summaries\n");
        printf("4. Generate Monthly Health Report\n");
        printf("5. Save and Exit\n");
        
    	Header();
		
        printf("\nEnter your choice: ");
        
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            choice = 0;
            while (getchar() != '\n');
        }
        

        switch (choice) {
            case 1:
                enterHealthDetails();
                break;
            case 2:
                logDailyData();
                break;
            case 3:
                displayWeeklySummaries();
                break;
            case 4:
                generateMonthlyReport();
                break;
            case 5:
                saveData();
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 5);

    return 0;
}

//Function that ask user personal details
void enterHealthDetails() {
    Header();
    printf("\nEnter Personal Health Details:\n");
    
    // Clear the input buffer
    while (getchar() != '\n');

    printf("Name: ");
    fgets(user.name, MAX_NAME_LENGTH, stdin);

    printf("Date of Birth (DD MM YYYY): ");
    scanf("%d %d %d", &user.dob.day, &user.dob.month, &user.dob.year);

    // Clear the input buffer
    while (getchar() != '\n');

    printf("Sex: ");
    scanf("%s", user.sex);

    printf("Weight (kg): ");
    scanf("%lf", &user.weight);

    printf("Height (cm): ");
    scanf("%lf", &user.height);

    // Clear the input buffer
    while (getchar() != '\n');

    printf("Health Goals: ");
    fgets(user.healthGoals, MAX_HEALTHGOALS_LENGTH, stdin);
}

//Function that input user daily data
void logDailyData() {
    int daysInWeek = 7;
    int daysLogged = 0;

    while (daysLogged < daysInWeek) {
        if (currentEntry >= MAX_ENTRIES) {
            printf("Maximum entries reached for the month.\n");
            return;
        }
        
        Header();
        
        //Ask user enter the date
        printf("\nEnter Daily Health Data (Day %d of 7):\n", daysLogged + 1);
        printf("Date (DD MM YYYY): ");
        scanf("%d %d %d", &dailyData[currentEntry].date.day, &dailyData[currentEntry].date.month, &dailyData[currentEntry].date.year);
        
        Header();
        printf("\n");
        
        //Display food items that user can choose
        printf("Food Items:\n");
        printf("1. Oatmeal, Chicken Salad, Fruit Salad\n");
        printf("2. Fruit Smoothie, Rice Bowl, Mixed Nuts\n");
        printf("3. Eggs, Grilled Fish, Quinoa\n");
        printf("4. Greek Yogurt, Mixed Berries, Almonds\n");
        printf("5. Whole Grain Toast, Avocado, Eggs\n");
        printf("6. Spinach Salad, Grilled Chicken, Walnut\n");
        printf("7. Banana, Peanut Butter, Protein Shake\n");
        
        Header();
        printf("\n");
        
        //Ask user to choose the food item based on the provided selection list
        int food_choice;
        printf("Food Items (choose a number): ");
        scanf("%d", &food_choice);

        switch (food_choice) {
            case 1:
            strcpy(dailyData[currentEntry].foodItems, "Oatmeal, Chicken Salad, Fruit Salad");
            break;
        case 2:
            strcpy(dailyData[currentEntry].foodItems, "Fruit Smoothie, Rice Bowl, Mixed Nuts");
            break;
        case 3:
            strcpy(dailyData[currentEntry].foodItems, "Eggs, Grilled Fish, Quinoa");
            break;
        case 4:
            strcpy(dailyData[currentEntry].foodItems, "Greek Yogurt, Mixed Berries, Almonds");
            break;
        case 5:
            strcpy(dailyData[currentEntry].foodItems, "Whole Grain Toast, Avocado, Eggs");
            break;
        case 6:
            strcpy(dailyData[currentEntry].foodItems, "Spinach Salad, Grilled Chicken, Walnut");
            break;
        case 7:
            strcpy(dailyData[currentEntry].foodItems, "Banana, Peanut Butter, Protein Shake");
            break;
        default:
            printf("Invalid food choice.\n");
            return;
        }
        
        Header();
        printf("\n");
        
        //Display exercise that user can choose
        printf("Exercise Details:\n");
        printf("1. Running\n2. Yoga\n3. Cycling\n4. Weightlifting\n5. Rest Day\n6. Swimming\n7. Jogging\n");
        
        Header();
        printf("\n");
        
        //Ask user to choose the exercise and enter the duration on how long the user done it
        int exercise_choice;
        printf("Exercise Choice (choose a number): ");
        scanf("%d", &exercise_choice);

        switch (exercise_choice) {
            case 1:
            printf("Duration of running (hour): ");
            scanf("%lf", &dailyData[currentEntry].exerciseDuration);
            break;
        case 2:
            printf("Duration of yoga (hour): ");
            scanf("%lf", &dailyData[currentEntry].exerciseDuration);
            break;
        case 3:
            printf("Duration of cycling (hour): ");
            scanf("%lf", &dailyData[currentEntry].exerciseDuration);
            break;
        case 4:
            printf("Duration of weightlifting (hour): ");
            scanf("%lf", &dailyData[currentEntry].exerciseDuration);
            break;
        case 5:
            printf("Rest day\n");  
            dailyData[currentEntry].exerciseDuration = 0;
            break;
        case 6:
            printf("Duration of swimming (hour): ");
            scanf("%lf", &dailyData[currentEntry].exerciseDuration);
            break;
        case 7:
            printf("Duration of jogging (hour): ");
            scanf("%lf", &dailyData[currentEntry].exerciseDuration);
            break;
        default:
            printf("Invalid exercise choice.\n");
            return;
        }
        
        //Ask user to enter their sleep duration
        printf("Sleep Duration (hours): ");
        scanf("%lf", &dailyData[currentEntry].sleepDuration);
        
        //Ask user to enter their calories consumed that day
        printf("Calories Consumed: ");
        scanf("%lf", &dailyData[currentEntry].caloriesConsumed);

        dailyData[currentEntry].weekNumber = currentEntry / 7 + 1;

        currentEntry++;
        daysLogged++;
    }
}

//Function to save all the data
void saveData() {
    FILE *file = fopen("health_data.txt", "w");

    if (file == NULL) {
        printf("Error opening file for writing.\n");
        return;
    }

    fwrite(&user, sizeof(struct PersonalDetails), 1, file);
    fwrite(&currentEntry, sizeof(int), 1, file);
    fwrite(dailyData, sizeof(struct DailyHealthData), currentEntry, file);
    fclose(file);

    printf("Data saved successfully.\n");
}

//Function to read the data from health_data.txt file
void loadData() {
    FILE *file = fopen("health_data.txt", "r");

    if (file == NULL) {
        printf("No existing data found.\n");
        return;
    }

    fread(&user, sizeof(struct PersonalDetails), 1, file);
    fread(&currentEntry, sizeof(int), 1, file);
    fread(dailyData, sizeof(struct DailyHealthData), currentEntry, file);

    fclose(file);

    for (int i = 0; i < currentEntry; i++) {
        dailyData[i].weekNumber = i / 7 + 1;
    }

    printf("Data loaded successfully.\n");
}

//Function to display the weekly summaries
void displayWeeklySummaries() {
    if (currentEntry == 0) {
        printf("No data available for the month.\n");
        return;
    }
    
    Header();
    
    printf("\n\t\t\t\t\tWEEKLY HEALTH REPORT\n");
    
    Header();
    printf("\n");

    struct WeeklyHealthSummary weeklySummaries[4] = {0};
    
    //count all the data on one week
    for (int i = 0; i < currentEntry; i++) {
        int weekNumber = dailyData[i].weekNumber - 1;

        weeklySummaries[weekNumber].totalCaloricIntake += dailyData[i].caloriesConsumed;
        weeklySummaries[weekNumber].totalExerciseDuration += dailyData[i].exerciseDuration;
        weeklySummaries[weekNumber].totalSleepDuration += dailyData[i].sleepDuration;

        weeklySummaries[weekNumber].avgCaloricIntake = weeklySummaries[weekNumber].totalCaloricIntake / 7;
        weeklySummaries[weekNumber].avgExerciseDuration = weeklySummaries[weekNumber].totalExerciseDuration / 7;
        weeklySummaries[weekNumber].avgSleepDuration = weeklySummaries[weekNumber].totalSleepDuration / 7;
    }
    
    //Display the summaries
    for (int weekNumber = 0; weekNumber < 4; weekNumber++) {
        printf("\nWeek %d Summary:\n", weekNumber + 1);
        printf("Total Calories: %.2lf\n", weeklySummaries[weekNumber].totalCaloricIntake);
        printf("Total Exercise Duration: %.2lf hours\n", weeklySummaries[weekNumber].totalExerciseDuration);
        printf("Total Sleep Duration: %.2lf hours\n", weeklySummaries[weekNumber].totalSleepDuration);
        printf("Average Calories: %.2lf\n", weeklySummaries[weekNumber].avgCaloricIntake);
        printf("Average Exercise Duration: %.2lf hours\n", weeklySummaries[weekNumber].avgExerciseDuration);
        printf("Average Sleep Duration: %.2lf hours\n", weeklySummaries[weekNumber].avgSleepDuration);
    }
}

//Function to display the monthly summaries
void generateMonthlyReport() {
	
    if (currentEntry == 0) {
        printf("No data available for the month.\n");
        return;
    }

    struct MonthlyHealthSummary monthlySummary = {0};
    
    //Calculate all data needed
    for (int i = 0; i < currentEntry; i++) {
        int weekNumber = dailyData[i].weekNumber - 1;

        monthlySummary.weeklySummaries[weekNumber].totalCaloricIntake += dailyData[i].caloriesConsumed;
        monthlySummary.weeklySummaries[weekNumber].totalExerciseDuration += dailyData[i].exerciseDuration;
        monthlySummary.weeklySummaries[weekNumber].totalSleepDuration += dailyData[i].sleepDuration;
    }

    for (int weekNumber = 0; weekNumber < 4; weekNumber++) {
        struct WeeklyHealthSummary *weekSummary = &monthlySummary.weeklySummaries[weekNumber];

        weekSummary->avgCaloricIntake = weekSummary->totalCaloricIntake / 7;
        weekSummary->avgExerciseDuration = weekSummary->totalExerciseDuration / 7;
        weekSummary->avgSleepDuration = weekSummary->totalSleepDuration / 7;

        monthlySummary.totalCaloricIntake += weekSummary->avgCaloricIntake;
        monthlySummary.totalExerciseDuration += weekSummary->avgExerciseDuration;
        monthlySummary.totalSleepDuration += weekSummary->avgSleepDuration;
    }

    monthlySummary.avgCaloricIntake = monthlySummary.totalCaloricIntake / 4;
    monthlySummary.avgExerciseDuration = monthlySummary.totalExerciseDuration / 4;
    monthlySummary.avgSleepDuration = monthlySummary.totalSleepDuration / 4;
    
    Header();
    
    //Display the monthly summaries
    printf("\n\t\t\t\t\tMONTHLY HEALTH REPORT\n");
    
    Header();
    printf("\n");
    
    printf("Total Calories: %.2lf\n", monthlySummary.totalCaloricIntake);
    printf("Total Exercise Duration: %.2lf hours\n", monthlySummary.totalExerciseDuration);
    printf("Total Sleep Duration: %.2lf hours\n", monthlySummary.totalSleepDuration);
    
    printf("Average Calories: %.2lf\n", monthlySummary.avgCaloricIntake);
    printf("Average Exercise Duration: %.2lf hours\n", monthlySummary.avgExerciseDuration);
    printf("Average Sleep Duration: %.2lf hours\n", monthlySummary.avgSleepDuration);
    
    Header();
    printf("\n\t\t\t\t\t       COMMENT\n");
    Header();
    printf("\n");
    
    //Display comment for average caloric intake
    if (monthlySummary.avgCaloricIntake < 800)
        printf("Weight loss\n");
    else if (monthlySummary.avgCaloricIntake <= 2400)
        printf("Weight maintenance\n");
    else
        printf("Weight gain\n");
    
    //Display the comment for average exercise duration
    if (monthlySummary.avgExerciseDuration < 2.5)
        printf("Average Exercise Duration is below the recommended limit\n");
    else if (monthlySummary.avgExerciseDuration <= 5)
        printf("Average Exercise Duration is on the recommended limit level\n");
    else
        printf("Average Exercise Duration is exceeding the recommended level\n");
    
    //Display the comment for average sleep duration
    if (monthlySummary.avgSleepDuration < 7)
        printf("Insufficient sleep\n");
    else if (monthlySummary.avgSleepDuration <= 9)
        printf("Optimal sleep\n");
    else
        printf("Excessive sleep\n");
}