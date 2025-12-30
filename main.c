#include <stdio.h>
#include<stdlib.h>
#include<string.h>


//This Code is for user profile
struct user_profile
{
    char name[1000];
    int age;
    char gender[100];
    float weight;
    float height;
    char blood_group[100];
    int date;
    int month;
    int year;
    char user_id[100];
    char password[100];
};

//This code is for daily health input
struct daily_health
{
    int date;
    int month;
    int year;
    int steps;
    float calories;
    float sleep_hours;
    float water_intake;
};

void profile_input(struct user_profile profile);
void health_report(struct user_profile profile);
void heart_rate();
void sleep_exersice_water_food_calories_heart_rate(struct daily_health daily);
void userid_password(char pass[100],char userID[100]);

int main() {

    struct user_profile profile;
    struct daily_health daily;
   
    float BMI;
    int heart_rates[5];
    int total_heart_rates=0;
    float avg_heart_rates;
    int heart_rate_max=0;
    int heart_rate_min;
    int n;  
    char uuserid[100];   //user id save from the user
    char user_pass[100]; //password save from user
    char pass[100]; //input pass from user
    char userID[100]; //input userid from user
    
    
    
    do
    {
        
        printf("\n\n******************************************     Menu     ******************************************\n\n");
        printf("1 : For Input Profie\n");
        printf("2 : If You Want To Input Data\n");
        printf("3 : If You Want Your Health Report\n");
        printf("0 : For Exit\n\n\n");

        
        printf("Enter What You Want To do = ");
        scanf("%d",&n);
        printf("\n");
        
        if (n==1)
        {
            profile_input(profile);
        }


        else if (n==2)
        {

            userid_password(pass,userID);
        
            printf("\n***********************************************     Log In     ***********************************************\n\n");

           for (int i = 0; i < 3; i++)
           {
              printf("Enter Your User_Id  = ");
              scanf("%s",uuserid);
              printf("\n");

              printf("Enter Your Password = ");
              scanf("%s",user_pass);

              if (strcmp(uuserid,userID)==0)
              {
                if (strcmp(pass,user_pass)==0)
                {
                    printf("\n***********************************************     Log In Succesfully     ***********************************************\n\n");
                    sleep_exersice_water_food_calories_heart_rate(daily);
                    break;
                }

                else
                {
                    printf("\nYour Password Is Incorrect\n\n");

                }

              }

              else
              {
                printf("\nYour User Id Is Incorrect\n\n");

              }

           }




       
       

        }
    //this code is for the health report
        else if (n==3)
        {         

        
            userid_password(pass,userID);
        
            printf("\n********************************     Log In     ********************************\n\n");

           for (int i = 0; i < 3; i++)
           {
              printf("Enter Your User_Id  = ");
              scanf("%s",uuserid);
              printf("\n");

              printf("Enter Your Password = ");
              scanf("%s",user_pass);

              if (strcmp(uuserid,userID)==0)
              {
                if (strcmp(pass,user_pass)==0)
                {
                    printf("\n\n********************************     Log In Succesfully     ********************************\n\n");
                    health_report(profile);
                    printf("\n\n\n");
                    break;
                }

                else
                {
                    printf("\nYour Password Is Incorrect\n\n");
                    printf("\n\n********************************     Log In UnSuccesfull     ********************************\n\n");

                }

              }

              else
              {
                printf("\nYour User Id Is Incorrect\n\n");
                printf("\n\n********************************     Log In UnSuccesfully     ********************************\n\n");

              }

              

           }
}

//this code is for the exit main loop input data health report
    else if (n==0)
{
    printf("\n\n");
    printf("Thank You,Stay Healthy\n\n");
    printf("Exit\n");
    break;
}

    else
{
    printf("Enter Valid Input\n");
}



} while (n!=0);
    return 0;
}

void profile_input(struct user_profile profile)
{
    float BMI;
    
    printf("****************************************     Your Health Profile     ****************************************\n\n\n");
   

    //this code is for input form user for his/her profile
    printf("Enter Your Name :- ");
    scanf(" %[^\n]",&profile.name);
    printf("\n");

    printf("Enter Your Birth Date (Only) :- ");
    scanf("%d",&profile.date);
    printf("\n");

    printf("Enter Your Birth Month (Only) :- ");
    scanf("%d",&profile.month);
    printf("\n");

    printf("Enter Your Birth Year (Only) :- ");
    scanf("%d",&profile.year);
    printf("\n");
    
    printf("Enter Your Age :- ");
    scanf("%d",&profile.age);
    printf("\n");

    printf("Enter Your Gender(Male/Female/Trans) :- ");
    scanf("%s",profile.gender);
    printf("\n");

    printf("Enter Your Weight(In Kg) :- ");
    scanf("%f",&profile.weight);
    printf("\n");

    printf("Enter Your Height(In Meter) :- ");
    scanf("%f",&profile.height);
    printf("\n");

    printf("Enter Your Blood Group :- ");
    scanf("%s",profile.blood_group);
    printf("\n\n\n");

    printf("Remember Your User Id And Password\n");
    printf("\n\n");

    printf("Enter Your User Id(No Space) :- ");
    scanf("%s",profile.user_id);
    printf("\n");

    printf("Enter Your Password(No Space) :- ");
    scanf("%s",profile.password);
    printf("\n");

    //this code print the user profile
    printf("\n");
    printf("****************************************     Your Health Profile     ***************************************\n\n\n");
    printf("Your Name        =  %s\n\n",profile.name);
    printf("Your Birth Date  =  (%d)/(%d)/(%d)\n\n",profile.date,profile.month,profile.year);
    printf("Your age         =  %d\n\n",profile.age);
    printf("Your Gender      =  %s\n\n",profile.gender);
    printf("Your Weight      =  %.2f\n\n",profile.weight);
    printf("Your Height      =  %.2f\n\n",profile.height);
    printf("Your Blood Group =  %s\n\n",profile.blood_group);
    printf("Your User_Id     =  %s\n\n",profile.user_id);

//this code is for open file and defined file in pointer


FILE *pro;
pro=fopen("Profile.txt","a");

//this code is for if file is null than its return
if (pro == NULL) {
    printf("Error opening file!\n");
    return;
}


//this code is for print the user profile in the profile.txt file
    fprintf(pro,"****************************************     Your Health Profile     ***************************************\n\n\n");
    fprintf(pro,"Your Name        =  %s\n\n",profile.name);
    fprintf(pro,"Your age         =  %d\n\n",profile.age);
    fprintf(pro,"Your Gender      =  %s\n\n",profile.gender);
    fprintf(pro,"Your Weight      =  %.2f\n\n",profile.weight);
    fprintf(pro,"Your Height      =  %.2f\n\n",profile.height);
    fprintf(pro,"Your Blood Group =  %s\n\n",profile.blood_group);
    fprintf(pro,"Your Birth Date  =  (%d)/(%d)/(%d)\n\n",profile.date,profile.month,profile.year);
    fprintf(pro,"Your User_Id     =  %s\n\n",profile.user_id);
    fprintf(pro,"Your Password    =  %s\n\n",profile.password);


//this code is for if height is negative than its return
   if (profile.height<=0)
   {
    printf("Invalid Height\n");
    fprintf(pro,"Invalid Height\n");
    return;
   }
   
//this code is for calculating BMI weight
    BMI=profile.weight/(profile.height*profile.height);

    //this code is for print bmi value and also print bmi in profile.txt
    if (BMI<=0)
    {
        printf("Invalid Input\n\n\n");
        fprintf(pro,"Invalid Input\n\n\n");

    }

    else if (BMI<=18.5&&BMI>0)
    {
       printf("Your BMI         =  %.2f\n\n",BMI);
       printf("You Are Underweight\n\n");
       fprintf(pro,"Your BMI         =  %.2f\n\n",BMI);
       fprintf(pro,"You Are Underweight\n\n\n\n");
    }

    else if (BMI>18.5&&BMI<=24.9)

    {
        printf("Your BMI         =  %.2f\n\n",BMI);
        printf("Your Weight Is Normal\n\n");
        fprintf(pro,"Your BMI         =  %.2f\n\n",BMI);
        fprintf(pro,"Your Weight Is Normal\n\n\n\n");
    }

    else if (BMI>=25&&BMI<=29.9)
    {
        printf("Your BMI         =  %.2f\n\n",BMI);
        printf("Your Are Overweight\n\n");
        fprintf(pro,"Your BMI         =  %.2f\n\n",BMI);
        fprintf(pro,"Your Are Overweight\n\n\n\n");
    }
    
    else if (BMI>=30)
    {
        printf("Your BMI         =  %.2f\n\n",BMI);
        printf("Your Weight Is Obese\n\n");
        fprintf(pro,"Your BMI         =  %.2f\n\n",BMI);
        fprintf(pro,"Your Weight Is Obese\n\n\n\n");
    }
    fclose(pro);

}
void health_report(struct user_profile profile)
{
    char line[1000];
    int stepsRead;
    int total_steps=0;
    int days=0;
    float avg_steps;
    float Total_calories_by_steps=0;
    float calories_steps;
    float distance;
    float sleep;
    float total_sleep=0;
    float water_intake;
    float total_water_intake=0;
    float calories_Burned_by_step;
    float total_calories_Burned_by_step=0.0;
    float calories_by_food;
    float total_calories_by_food=0;
    float balance_calories_before_exercise;
    float total_balance_calories_before_exercise=0;
    float exercise_time_duration;
    float total_exercise_time_duration=0;
    float burned_calories_by_exrcise;
    float total_burned_calories_by_exercise=0;
    float burned_calories_after_exersice;
    float balance_calories_after_exersice;
    float total_burned_calories_after_exersice=0;
    float avg_heart_rate;
    float total_avg_heart_rate=0;
    char name[1000];
    int age;
    char gender[1000];
    float weight;
    float height;
    char blood_group[100];
    float BMI;

    //this file is reading total steps from the health_tracker.txt 
FILE *readFile;



readFile = fopen("daily_health.txt", "r");

if (readFile == NULL) {
    printf("Error Opening Daily_health.txt For Reading!\n");
    return ;
}





while (fgets(line, sizeof(line), readFile)) {

    

    //this code is for scanf total steps from the health tracker file
    if (sscanf(line, "You Today Steps                              =  %d", &stepsRead) == 1)
    {
        total_steps+=stepsRead;
        days+=1;
    }

    //this code is for your total calories burned and avg calories burned by steps
    else if (sscanf(line,"Your Today Calories Burned                   =  %f",&calories_steps)==1)
    {
        Total_calories_by_steps+=calories_steps;  
    }

    //this code is for your total sleep hours and avg sleep hours
    else if (sscanf(line,"Your Daily Sleep Hours                       =  %f",&sleep)==1)
    {
        total_sleep+=sleep;
    }

    //this code is for your total water intake and average water intake
    else if (sscanf(line,"Your Daily Water Intake                               =  %f",&water_intake)==1)
    {
        total_water_intake+=water_intake;
    }

    // this code is for your total calories gained by food and average calories gained by food
    else if (sscanf(line,"Your Total Calories By Food                  =  %f",&calories_by_food)==1)
    {
        total_calories_by_food+=calories_by_food;
    }

    //this code is for your total balance calories before exrcise and avg balance calories before exercise
    else if (sscanf(line,"Your Today Balanced Calories Before Exercise =  %f",&balance_calories_before_exercise)==1)
    {
       total_balance_calories_before_exercise+=balance_calories_before_exercise;
    }

    //this code is for your exercise total time duration and average time duration
    else if (sscanf(line,"Time Duration                                =  %f",&exercise_time_duration)==1)
    {
       total_exercise_time_duration+=exercise_time_duration;
    }

    //this code is for total burned calories by exercise and avg burned calories by exercise
    else if (sscanf(line,"Your Total Burned Calories By Exercise       =  %f",&burned_calories_by_exrcise)==1)
    {
       total_burned_calories_by_exercise+=burned_calories_by_exrcise;
    }

    //this code is for total burned calories after execise(steps+exrcise) and average burned calories after exercise
    else if (sscanf(line,"Your Total Burned Calories After Exercise    =  %f",&burned_calories_after_exersice)==1)
    {
       total_burned_calories_after_exersice+=burned_calories_after_exersice;
    }

    //this code is for balance calories after exercise and average balance calories after exercise
    else if (sscanf(line,"Your Balance Calories After Exercise         =  %f",&balance_calories_after_exersice)==1)
    {
       total_burned_calories_after_exersice+=balance_calories_after_exersice;
    }

    //this code is for your average heart rate
    else if (sscanf(line,"Your Average Heart Rate                      =  %f",&avg_heart_rate)==1)
    {
       total_avg_heart_rate+=avg_heart_rate;
    }

}

FILE *reading;



reading = fopen("Profile.txt", "r");

if (reading == NULL) {
    printf("Error Opening Daily_health.txt For Reading!\n");
    return ;
}






while (fgets(line,sizeof(line),reading))
{
    if (sscanf(line,"Your Name           =   %[^\n]",name)==1)
    {
    }

    else if (sscanf(line,"Your age            =  %d",&age)==1)
    {
    }

    else if (sscanf(line,"Your Gender         =  %s",gender)==1)
    {
    }

    else if (sscanf(line,"Your Weight         =  %f",&weight)==1)
    {
    }

    else if (sscanf(line,"Your Height         =  %f",&height)==1)
    {
    }

    else if (sscanf(line,"Your Blood Group    =  %s",blood_group)==1)
    {
    }

    else if (sscanf(line,"Your BMI            =  %f",&BMI)==1)
    {
    }
    
    
    
}






FILE *report;
report=fopen("health_report.txt","a");

//print title of health report
printf("***********************************************     Profile     ***********************************************\n\n\n");
fprintf(report,"***********************************************************     Profile     ***********************************************************\n\n\n");

//print profile info in report
printf("                Name   =  %s                                                        \n\n",name);
printf("                Age    =  %d                                                           Blood Group =  %s\n\n",age,blood_group);
printf("                BMI    =  %.2f                                                        Height      =  %.2f\n\n",BMI,height);
printf("                Gender =  %s\n\n",gender);

fprintf(report,"                Name   =  %s                                                        \n\n",name);
fprintf(report,"                Age    =  %d                                                           Blood Group =  %s\n\n",age,blood_group);
fprintf(report,"                BMI    =  %.2f                                                        Height      =  %.2f\n\n",BMI,height);
fprintf(report,"                Gender =  %s\n\n\n\n",gender);

//this code prints how many days health reports give
printf("                                                               Your %d Days Health Report\n\n\n\n\n",days);
fprintf(report,"                                                       Your %d Days Health Report\n\n\n\n\n",days);

//this prints the total steps 
fprintf(report,"Total steps In %d Days                                     =  %d\n\n",days,total_steps);
printf("Total steps In %d Days                                             =  %d\n\n",days,total_steps);

//this code is for print avg steps
avg_steps=total_steps/days;
printf("Average Steps in %d Days                                           =  %.2f\n",days,avg_steps);
fprintf(report,"Average Steps in %d Days                                   =  %.2f\n",days,avg_steps);

//this code is for the steps how many they trvel is healthy or not

if (avg_steps<=0)
{
    printf("\nInvalid Steps\n");
    fprintf(report,"\nInvalid Steps\n");
}

else if (avg_steps>0 && avg_steps<=4999)
{
    printf("\nYour Average Steps Is Not Good For Your Health  — Try To Move More!\n");
    fprintf(report,"\nYour Average Steps Is Not Good For Your Health  — Try To Move More!\n");
}

else if (avg_steps>=5000 && avg_steps< 7500)
{
    printf("\nYou Are Lightly Active — Good For Your Health\n");
    fprintf(report,"\nYou Are Lightly Active — Good For Your Health\n");
}

else if (avg_steps>=7500 && avg_steps<10000)
{
    printf("\nYou Are Moderately Active — Keep Going\n");
    fprintf(report,"\nYou Are Moderately Active — Keep Going\n");
}

else if (avg_steps>=10000 && avg_steps<=12000)
{
    printf("\nYou Are Active — Great Job\n");
    fprintf(report,"\nYou Are Active — Great Job\n");
}

else
{
    printf("\nYou Are Highly Active — Excellent Fitness Level\n");
    fprintf(report,"\nYou Are Highly Active — Excellent Fitness Level\n");
}



//this code prints the total calories and avg calories
printf("\n\nCalories Burned By Steps in %d Days                                =  %.2f\n\n",days,Total_calories_by_steps);
printf("Average Calories Burned By Steps in %d Days                        =  %.2f\n\n",days,Total_calories_by_steps/days);
fprintf(report,"\n\nCalories Burned By Steps in %d Days Before Exercise        =  %.2f\n\n",days,Total_calories_by_steps);
fprintf(report,"Average Calories Burned By Steps in %d Days Before Exercise=  %.2f\n\n",days,Total_calories_by_steps/days);

// this code is print the value of total distance covered in n days
printf("Covered Total Distance in %d Days(In Km)                           =  %.2f\n\n\n",days,(total_steps*0.74)/1000); 
fprintf(report,"Covered Total Distance in %d Days(In Km)                   =  %.2f\n\n\n",days,(total_steps*0.74)/1000); 

//this code print the your regular sleep time and total sleep time and avg sleep time of n day
printf("Total Sleep Time In %d Days(In Hours)                              =  %.2f\n\n",days,total_sleep);
printf("Average Sleep Time In %d Days(In Hours)                            =  %.2f\n",days,total_sleep/days);
fprintf(report,"Total Sleep Time In %d Days(In Hours)                      =  %.2f\n\n",days,total_sleep);
fprintf(report,"Average Sleep Time In %d Days(In Hours)                    =  %.2f\n",days,total_sleep/days);

//this code is for your avg sleep time is good or not

if (age<=0)
{
    printf("\nInvalid Input\n");
    fprintf(report,"\nInvalid Input\n");
}

else if (age>0 && age <=10)
{
    if (total_sleep/days >= 9 && total_sleep/days <= 12)
    {
        printf("\nYour Sleep Is A Healthy Slepp\n");
        fprintf(report,"\nYour Sleep Is A Healthy Slepp\n");
    }
    
    else if (total_sleep/days<9)
    {
        printf("\nYour Sleep Is Unhealthy - Try To Sleep More\n");
        fprintf(report,"\nYour Sleep Is Unhealthy - Try To Sleep More\n");
    }

    else if (total_sleep/days>12)
    {
        printf("\nYour Sleep Is Unhealthy - Try To Sleep Less\n");
        fprintf(report,"\nYour Sleep Is Unhealthy - Try To Sleep Less\n");
    }
    
    else 
    {
        printf("\nInvalid Sleep Hours\n");
        fprintf(report,"\nInvalid Sleep Hours\n");
    }
    
    
}

else if (age>=11 && age <=59)
{
    if (total_sleep/days >=7  && total_sleep/days <= 9)
    {
        printf("\nYour Sleep Is A Healthy Slepp\n");
        fprintf(report,"\nYour Sleep Is A Healthy Slepp\n");
    }
    
    else if (total_sleep/days<7)
    {
        printf("\nYour Sleep Is Unhealthy - Try To Sleep More\n");
        fprintf(report,"\nYour Sleep Is Unhealthy - Try To Sleep More\n");
    }

    else if (total_sleep/days>9)
    {
        printf("\nYour Sleep Is Unhealthy - Try To Sleep Less\n");
        fprintf(report,"\nYour Sleep Is Unhealthy - Try To Sleep Less\n");
    }
    
    else 
    {
        printf("\nInvalid Sleep Hours\n");
        fprintf(report,"\nInvalid Sleep Hours\n");
    }
    
    
}

else
{
    if (total_sleep/days >=6  && total_sleep/days <= 8)
    {
        printf("\nYour Sleep Is A Healthy Slepp\n");
        fprintf(report,"\nYour Sleep Is A Healthy Slepp\n");
    }
    
    else if (total_sleep/days<6)
    {
        printf("\nYour Sleep Is Unhealthy - Try To Sleep More\n");
        fprintf(report,"\nYour Sleep Is Unhealthy - Try To Sleep More\n");
    }

    else if (total_sleep/days>8)
    {
        printf("\nYour Sleep Is Unhealthy - Try To Sleep Less\n");
        fprintf(report,"\nYour Sleep Is Unhealthy - Try To Sleep Less\n");
    }
    
    else 
    {
        printf("\nInvalid Sleep Hours\n");
        fprintf(report,"\nInvalid Sleep Hours\n");
    }
    
    
}



//This code is for water intake total and average in n days
printf("\n\nTotal Water Intake In %d Days(In Liters)                           =  %.2f\n\n",days,total_water_intake);
fprintf(report,"\n\nTotal Water Intake In %d Days(In Liters)                   =  %.2f\n\n",days,total_water_intake);
printf("Average Water Intake In %d Days(In Liters)                         =  %.2f\n",days,total_water_intake);
fprintf(report,"Average Water Intake In %d Days(In Liters)                 =  %.2f\n",days,total_water_intake/days);

//this code is for your water intake is correct or not

if (total_water_intake/days<=0)
{
    printf("\nInvalid Water Intake\n");
    fprintf(report,"\nInvalid Water Intake\n");
}

else if (age<=0)
{
    printf("\nInvalid Age\n");
    fprintf(report,"\nInvalid Age\n");
}

else if (age>0 && age<10)
{
    if (total_water_intake/days >=1.5 && total_water_intake/days<=2)
    {
        printf("\nYour Water Intake Is Perfect - Stay Healthy\n");
        fprintf(report,"\nYour Water Intake Is Perfect - Stay Healthy\n");
    }

    else if (total_water_intake/days >2)
    {
        printf("\nYour Water Intake Is Unhealthy - Try To Drink Less Water\n");
        fprintf(report,"\nYour Water Intake Is Unhealthy - Try To Drink Less Water\n");
    }
    
    else if (total_water_intake/days < 1.5)
    {
        printf("\nYour Water Intake Is Unhealthy - Try To Drink More Water\n");
        fprintf(report,"\nYour Water Intake Is Unhealthy - Try To Drink More Water\n");

    }
    
    
}

else if (age>=10 && age<= 59)
{
    if (total_water_intake/days >=2.5 && total_water_intake/days<=3.5)
    {
        printf("\nYour Water Intake Is Perfect - Stay Healthy\n");
        fprintf(report,"\nYour Water Intake Is Perfect - Stay Healthy\n");
    }

    else if (total_water_intake/days >3.5)
    {
        printf("\nYour Water Intake Is Unhealthy - Try To Drink Less Water\n");
        fprintf(report,"\nYour Water Intake Is Unhealthy - Try To Drink Less Water\n");
    }
    
    else if (total_water_intake/days < 2.5)
    {
        printf("\nYour Water Intake Is Unhealthy - Try To Drink More Water\n");
        fprintf(report,"\nYour Water Intake Is Unhealthy - Try To Drink More Water\n");

    }
    
    
}
else 
{
    if (total_water_intake/days >=1.8 && total_water_intake/days<=2.3)
    {
        printf("\nYour Water Intake Is Perfect - Stay Healthy\n");
        fprintf(report,"\nYour Water Intake Is Perfect - Stay Healthy\n");
    }

    else if (total_water_intake/days >2.3)
    {
        printf("\nYour Water Intake Is Unhealthy - Try To Drink Less Water\n");
        fprintf(report,"\nYour Water Intake Is Unhealthy - Try To Drink Less Water\n");
    }
    
    else if (total_water_intake/days < 1.8)
    {
        printf("\nYour Water Intake Is Unhealthy - Try To Drink More Water\n");
        fprintf(report,"\nYour Water Intake Is Unhealthy - Try To Drink More Water\n");

    }
    
    
}




//this code is print Gained calories and average caloried in n days
printf("\n\nTotal Gained Calories By Food In %d Days                           =  %.2f\n\n",days,total_calories_by_food);
printf("Average Gained Calories By Food In %d Days                         =  %.2f\n\n",days,total_calories_by_food/days);
fprintf(report,"\n\nTotal Gained Calories By Food In %d Days                   =  %.2f\n\n",days,total_calories_by_food);
fprintf(report,"Average Gained Calories By Food In %d Days                 =  %.2f\n\n",days,total_calories_by_food/days);

//this code is print balanced calories before exercise
printf("Total Balanced Calories Before Exercise In %d Days                 =  %.2f\n\n",days,total_balance_calories_before_exercise);
printf("Average Balanced Calories Before Exercise In %d Days               =  %.2f\n\n",days,total_balance_calories_before_exercise/days);
fprintf(report,"Total Balanced Calories Before Exercise In %d Days         =  %.2f\n\n",days,total_balance_calories_before_exercise);
fprintf(report,"Average Balanced Calories Before Exercise In %d Days       =  %.2f\n\n",days,total_balance_calories_before_exercise/days);

//this code is for print the total and avg time duration of exrcise in n days
printf("\nTotal Time Duration Of Exercise In %d Days(In Hours)               =  %.2f\n\n",days,total_exercise_time_duration);
printf("Average Time Duration Of Exercise In %d Days(In Hours)             =  %.2f\n\n",days,total_exercise_time_duration/days);
fprintf(report,"\nTotal Time Duration Of Exercise In %d Days(In Hours)       =  %.2f\n\n",days,total_exercise_time_duration);
fprintf(report,"Average Time Duration Of Exercise In %d Days(In Hours)     =  %.2f\n\n",days,total_exercise_time_duration/days);

//this code prints the total burned calories by  exrcise and avg burned calories by exrcise in n days
printf("Total Burned Calories By Exercise In %d Days                       =  %.2f\n\n",days,total_burned_calories_by_exercise);
printf("Average Burned Calories By Exrcise In %d Days                      =  %.2f\n\n",days,total_burned_calories_by_exercise/days);
fprintf(report,"Total Burned Calories By Exercise In %d Days               =  %.2f\n\n",days,total_burned_calories_by_exercise);
fprintf(report,"Average Burned Calories By Exercise In %d Days              =  %.2f\n\n",days,total_burned_calories_by_exercise/days);

//this code prints the total burned calories by steps+by exrcise and avg burned callories in n days
printf("\nTotal Burned Calories By Steps And Exercise In %d Days             =  %.2f\n\n",days,total_burned_calories_after_exersice);
printf("Average Burned Calories By Steps And Exercise In %d Days           =  %.2f\n\n",days,total_burned_calories_after_exersice/days);
fprintf(report,"\nTotal Burned Calories By Steps And Exercise In %d Days     =  %.2f\n\n",days,total_burned_calories_after_exersice);
fprintf(report,"Average Burned Calories By Steps And Exercise In %d Days   =  %.2f\n\n",days,total_burned_calories_after_exersice/days);

//this code prints the balanced calories after Exercise
printf("Total Balance Calories After Exercise In %d Days                   =  %.2f\n\n",days,total_burned_calories_after_exersice);
printf("Average Balance Calories After Exercise In %d Days                 =  %.2f\n\n",days,total_burned_calories_after_exersice/days);
fprintf(report,"Total Balance Calories After Exercise In %d Days           =  %.2f\n\n",days,total_burned_calories_after_exersice);
fprintf(report,"Average Balance Calories After Exercise In %d Days         =  %.2f\n\n",days,total_burned_calories_after_exersice/days);

//this code prints the avg heart reading in n days
printf("\nAverage Heart Reading In %d Days                                   =  %.2f\n",days,total_avg_heart_rate/days);
fprintf(report,"\nAverage Heart Reading In %d Days                           =  %.2f\n",days,total_avg_heart_rate/days);

//this code is for your heart rate is healthy or not
if (age<=0)
{
    printf("\nInvalid Age\n");
    fprintf(report,"\nInvalid Age\n");
}

else if (age>0 && age<=10)
{
    if (total_avg_heart_rate/days >= 70 && total_avg_heart_rate/days<=130)
    {
        printf("\nYour Heart Rate Is Healthy\n");
        fprintf(report,"\nYour Heart Rate Is Healthy\n");
    }

    else
    {
        printf("\nYour Heart Rate Is Not Normal -- Please Contact Doctor\n");
        fprintf(report,"\nYour Heart Rate Is Healthy\n");
    }
    
}

else if (age>=11 && age<=59)
{
    if (total_avg_heart_rate/days >= 60 && total_avg_heart_rate/days<=100)
    {
        printf("\nYour Heart Rate Is Healthy\n");
        fprintf(report,"\nYour Heart Rate Is Healthy\n");
    }

    else
    {
        printf("\nYour Heart Rate Is Not Normal -- Please Contact Doctor\n");
        fprintf(report,"\nYour Heart Rate Is Healthy\n");
    }
    
}

else
{
    if (total_avg_heart_rate/days >= 60 && total_avg_heart_rate/days<=90)
    {
        printf("\nYour Heart Rate Is Healthy\n");
        fprintf(report,"\nYour Heart Rate Is Healthy\n");
    }

    else
    {
        printf("\nYour Heart Rate Is Not Normal -- Please Contact Doctor\n");
        fprintf(report,"\nYour Heart Rate Is Healthy\n");
    }
    
}



fclose(report);
fclose(readFile);
}
void sleep_exersice_water_food_calories_heart_rate(struct daily_health daily)
{

    float BMI,Calories_Burned;   //Calories_Burned=by exercise
    float daily_water_min,daily_water_max;
    int food_number;
    char Food_Name[100][1000];
    float calories[100];
    float Total_Calories=0;
    float Balance_Calories;   //Balance_Calories=before exercise
    float time_duration;   //time_duration=exercise time
    int num_exercise;
    int exercise;
    float exercise_calories=0;  //exercise_calories=total burned calories after exercise
    float exercise_calories_burned=0;
    float Ex_balance_calories;  //balanced calories after exrcise
    float weight;
    int age;
    char lines[1000];
    
    FILE *readme;
    readme=fopen("Profile.txt","r");

    while (fgets(lines,sizeof(lines),readme))
    {
        if (sscanf(lines,"Your Weight         =%f\n",&weight)==1)
        {
            
        }

        else if (sscanf(lines,"Your age            =%d\n",&age)==1)
        {
            
        }
        
        
    }

    printf("Your Age   =  %d\n\n",age);
    printf("Your Wieght=  %.2f\n\n\n",weight);
    fclose(readme);

//From here Daily Health starts
FILE *kano;
kano=fopen("daily_health.txt","a");

//this code is for daily health input
    printf("Enter Date (Only) :- ");
    scanf("%d",&daily.date);
    printf("\n");

    printf("Enter Month (Only) :- ");
    scanf("%d",&daily.month);
    printf("\n");

    printf("Enter Year (Only) :- ");
    scanf("%d",&daily.year);
    printf("\n");

    printf("Enter Your Today Steps :- ");
    scanf("%d",&daily.steps);
    printf("\n");

    printf("Enter Your Today Water Intake(In Liters) :- ");
    scanf("%f",&daily.water_intake);
    printf("\n");

    printf("Enter Your Today Sleep Hours :- ");
    scanf("%f",&daily.sleep_hours);
    printf("\n");

    printf("Your Daily Health Tracker\n\n");

    //if daily steps is negative its return invalid steps 
    if (daily.steps<=0)
    {
        printf("Invalid Steps\n");
        fprintf(kano,"Invalid Steps\n");
    }
    

    printf("                                                  Date  =  (%d)/(%d)/(%d)\n\n\n\n",daily.date,daily.month,daily.year);
    fprintf(kano,"                                                            Date  =  (%d)/(%d)/(%d)\n\n\n\n",daily.date,daily.month,daily.year);
    
    printf("You Today Steps                                    =  %d\n",daily.steps);
    fprintf(kano,"You Today Steps                              =  %d\n",daily.steps);
    Calories_Burned=daily.steps*0.04*weight/70.0;
    printf("Your Today Calories Burned                         =  %.2f\n\n",Calories_Burned);
    fprintf(kano,"Your Today Calories Burned                   =  %.2f\n\n",Calories_Burned);
    

//this code is for daily water intake
    daily_water_min=weight*0.03;
    daily_water_max=weight*0.035;

    printf("Your Daily Minimum Water Intake                    =  %.2f\n",daily_water_min);
    printf("Your Daily Maximum Water Intake                    =  %.2f\n",daily_water_max);
    printf("Your Daily Water Intake                            =  %.2f\n",daily.water_intake);

    fprintf(kano,"Your Daily Minimum Water Intake              =  %.2f\n",daily_water_min);
    fprintf(kano,"Your Daily Maximum Water Intake              =  %.2f\n",daily_water_max);
    fprintf(kano,"Your Daily Water Intake                      =  %.2f\n",daily.water_intake);


//this code print the daily water intake
    if (daily.water_intake<0)
    {
       printf("Invalid Water Intake Input\n\n");
       fprintf(kano,"Invalid Water Intake Input\n\n");
    }
    

    else if (daily_water_min>daily.water_intake&&daily.water_intake>=0)
    {
       printf("You Need To Drink More Water\n\n");
       fprintf(kano,"You Need To Drink More Water\n\n");
    }

    else if (daily.water_intake>=daily_water_min&&daily.water_intake<=daily_water_max)
    {
       printf("Your Water Intake Is Correct\n\n");
       fprintf(kano,"Your Water Intake Is Correct\n\n");
    }

    else if (daily_water_max<daily.water_intake)
    {
        printf("You Drink Too Much Water Try To Drink Less Water\n\n");
        fprintf(kano,"You Drink Too Much Water Try To Drink Less Water\n\n");
    }
    

//this code is for the daily sleep hours
    if (age<0)
    {
        printf("Enter Valid age\n\n");
        fprintf(kano,"Enter Valid age\n\n");
    }

    else if (age>=1&&age<=2)
    {
        if (daily.sleep_hours<0)
        {
            printf("Enter Valid Sleep Hours\n\n");
            fprintf(kano,"Your Daily Sleep Hours                        =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"Enter Valid Sleep Hours\n\n");
        }

        else if (daily.sleep_hours>=0&&daily.sleep_hours<11)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("You are sleeping too little, please sleep more\n\n");
            
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"You are sleeping too little, please sleep more\n\n");
        }

        else if (daily.sleep_hours>=11&&daily.sleep_hours<=14)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("Your Sleep Hours Are Correct\n\n");
            
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"Your Sleep Hours Are Correct\n\n");
        }

        else if (daily.sleep_hours>14)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("You are sleeping too much,please sleep less\n\n");
            
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"You are sleeping too much,please sleep less\n\n");
        }  
        
    }

    else if (age>=3&&age<=5)
    {
        if (daily.sleep_hours<0)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("Enter Valid Sleep Hours\n\n");
            
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"Enter Valid Sleep Hours\n\n");
        }

        else if (daily.sleep_hours>=0&&daily.sleep_hours<10)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("You are sleeping too little, please sleep more\n\n");
           
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"You are sleeping too little, please sleep more\n\n");
        }

        else if (daily.sleep_hours>=10&&daily.sleep_hours<=13)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("Your Sleep Hours Are Correct\n\n");
            
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"Your Sleep Hours Are Correct\n\n");
        }

        else if (daily.sleep_hours>13)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("You are sleeping too much,please sleep less\n\n");
            
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"You are sleeping too much,please sleep less\n\n");
        }  
        
    }

    else if (age>=6&&age<=13)
    {
        if (daily.sleep_hours<0)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("Enter Valid Sleep Hours\n\n");
            
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"Enter Valid Sleep Hours\n\n");
        }

        else if (daily.sleep_hours>=0&&daily.sleep_hours<9)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("You are sleeping too little, please sleep more\n\n");
            
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"You are sleeping too little, please sleep more\n\n");
        }

        else if (daily.sleep_hours>=9&&daily.sleep_hours<=11)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("Your Sleep Hours Are Correct\n\n");
            
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"Your Sleep Hours Are Correct\n\n");
        }

        else if (daily.sleep_hours>11)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("You are sleeping too much,please sleep less.\n");
            
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"You are sleeping too much,please sleep less.\n");
        }  
        
    }

    else if (age>=14&&age<=17)
    {
        if (daily.sleep_hours<0)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("Enter Valid Sleep Hours\n\n");
            
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"Enter Valid Sleep Hours\n\n");
        }

        else if (daily.sleep_hours>=0&&daily.sleep_hours<8)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("You are sleeping too little, please sleep more\n\n");
           
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"You are sleeping too little, please sleep more\n\n");
        }

        else if (daily.sleep_hours>=8&&daily.sleep_hours<=10)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("Your Sleep Hours Are Correct\n\n");
            
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"Your Sleep Hours Are Correct\n\n");
        }

        else if (daily.sleep_hours>10)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("You are sleeping too much,please sleep less\n\n");
        
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"You are sleeping too much,please sleep less\n\n");
        }  
        
    }

    else if (age>=18&&age<=64)
    {
        if (daily.sleep_hours<0)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("Enter Valid Sleep Hours\n");
        
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"Enter Valid Sleep Hours\n\n");
        }

        else if (daily.sleep_hours>=0&&daily.sleep_hours<7)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("You are sleeping too little, please sleep more\n\n");
        
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"You are sleeping too little, please sleep more\n\n");
        }

        else if (daily.sleep_hours>=7&&daily.sleep_hours<=9)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("Your Sleep Hours Are Correct\n\n");
        
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"Your Sleep Hours Are Correct\n\n");
        }

        else if (daily.sleep_hours>9)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("You are sleeping too much,please sleep less\n\n");
        
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"You are sleeping too much,please sleep less\n\n");
        }  
        
    }

    else if (age>=65)
    {
        if (daily.sleep_hours<0)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("Enter Valid Sleep Hours\n\n");
        
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"Enter Valid Sleep Hours\n\n");
        }

        else if (daily.sleep_hours>=0&&daily.sleep_hours<7)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("You are sleeping too little, please sleep more\n\n");
           
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"You are sleeping too little, please sleep more\n\n");
        }

        else if (daily.sleep_hours>=7&&daily.sleep_hours<=8)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("Your Sleep Hours Are Correct\n\n");
            
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"Your Sleep Hours Are Correct\n\n");
        }

        else if (daily.sleep_hours>8)
        {
            printf("Your Daily Sleep Hours                             =  %.2f\n",daily.sleep_hours);
            printf("You are sleeping too much,please sleep less\n\n");
           
            fprintf(kano,"Your Daily Sleep Hours                       =  %.2f\n",daily.sleep_hours);
            fprintf(kano,"You are sleeping too much,please sleep less\n\n");
        }  
        
    }
    
// this code input the number of food eating in whole day and also input calories
    printf("Enter Numbers Of Food You Eat in the Day :- ");
    scanf("%d",&food_number);
    
    printf("\n");
    fprintf(kano,"\n");

    for (int i = 0; i < food_number; i++)
    {
        printf("Enter Food Name[%d] = ",i+1);
        scanf(" %[^\n]",Food_Name[i]);
        
        printf("Enter Food Calories[%d] = ",i+1);
        scanf("%f",&calories[i]);
        
        printf("\n");
        
    }

    for (int i = 0; i < food_number; i++)
    {
        printf("Food Name[%d]                                       =  %s\n",i+1,Food_Name[i]);
        printf("Food Calories[%d]                                   =  %.2f\n",i+1,calories[i]);
        fprintf(kano,"Food Name[%d]                                 =  %s\n",i+1,Food_Name[i]);
        fprintf(kano,"Food Calories[%d]                             =  %.2f\n",i+1,calories[i]);
        printf("\n");
        fprintf(kano,"\n");
    }

    for (int i = 0; i < food_number; i++)
    {
       Total_Calories+=calories[i];
    }

    //this code for before exercise balance calories
    printf("Your Total Calories                                =  %.2f\n",Total_Calories);
    Balance_Calories=Total_Calories-Calories_Burned;

    printf("Your Today Balanced Calories Before Exercise       =  %.2f\n\n",Balance_Calories);

    fprintf(kano,"Your Total Calories By Food                  =  %.2f\n",Total_Calories);
    fprintf(kano,"Your Today Balanced Calories Before Exercise =  %.2f\n\n",Balance_Calories);

    //this code is for number of exersice do by whole day and burned calories by exrcise
    printf("Enter Number How Many Exersice You Do:-");
    scanf("%d",&num_exercise);
    printf("\n");

    printf("Enter 1 For Walking\n");
    printf("Enter 2 For Running\n");
    printf("Enter 3 For Cycling\n");
    printf("Enter 4 For Swimming\n");
    printf("Enter 5 For Other Exercise\n\n");

    for (int i = 0; i < num_exercise; i++)
    {
        printf("Enter Exercise = ");
        scanf("%d",&exercise);
        

        printf("Enter Time Duration in Hours = ");
        scanf("%f",&time_duration);
        printf("\n");

        if (exercise==1)
        {
            exercise_calories_burned=3.5*time_duration*weight;
            exercise_calories+=exercise_calories_burned;
            printf("Exercise                                          =  Walking\n");
            fprintf(kano,"Exercise                                     =  Walking\n");
            printf("Time Duration                                     =  %.2f\n\n",time_duration);
            fprintf(kano,"Time Duration                                =  %.2f\n\n",time_duration);
        }

        else if (exercise==2)
        {
            exercise_calories_burned=8.3*time_duration*weight;
            exercise_calories+=exercise_calories_burned;
            printf("Exercise                                          =  Running\n");
            fprintf(kano,"Exercise                                     =  Running\n");
            printf("Time Duration                                     =  %.2f\n\n",time_duration);
            fprintf(kano,"Time Duration                                =  %.2f\n\n",time_duration);
        }

        else if (exercise==3)
        {
            exercise_calories_burned=7.5*time_duration*weight;
            exercise_calories+=exercise_calories_burned;
            printf("Exercise                                          =  Cycling\n");
            fprintf(kano,"Exercise                                     =  Cycling\n");
            printf("Time Duration                                     =  %f\n\n",time_duration);
            fprintf(kano,"Time Duration                                =  %.2f\n\n",time_duration);
        }

        else if (exercise==4)
        {
            exercise_calories_burned=6.0*time_duration*weight;
            exercise_calories+=exercise_calories_burned;
            printf("Exercise                                          =  Swimiing\n");
            fprintf(kano,"Exercise                                     =  Swimiing\n");
            printf("Time Duration                                     =  %.2f\n\n",time_duration);
            fprintf(kano,"Time Duration                                =  %.2f\n\n",time_duration);
        }

        else if (exercise==5)
        {
            exercise_calories_burned=5.0*time_duration*weight;
            exercise_calories+=exercise_calories_burned;
            printf("Exercise                                          =  Other\n");
            fprintf(kano,"Exercise                                     =  Other\n");
            printf("Time Duration                                     =  %.2f\n\n",time_duration);
            fprintf(kano,"Time Duration                                =  %.2f\n\n",time_duration);
        }

        else
        {
            printf("Enter Valid Input\n\n");
        }
        
        
        
        
    }
    
    fprintf(kano,"\n");

    printf("Your Total Burned Calories By Exercise            =  %.2f\n",exercise_calories);
    printf("Your Total Burned Calories After Exercise         =  %.2f\n",exercise_calories+Calories_Burned);

    fprintf(kano,"Your Total Burned Calories By Exercise      =  %.2f\n",exercise_calories);
    fprintf(kano,"Your Total Burned Calories After Exercise   =  %.2f\n\n",exercise_calories+Calories_Burned);

    // this code prints the balance calories after exercise
    Ex_balance_calories=Total_Calories-Calories_Burned-exercise_calories;

    printf("Your Balance Calories After Exercise              =  %.2f\n\n",Ex_balance_calories);
    fprintf(kano,"Your Balance Calories After Exercise        =  %.2f\n\n",Ex_balance_calories);
    

    int heart_rates[5];
    int total_heart_rates=0;
    float avg_heart_rates;
    int heart_rate_max=0;
    int heart_rate_min;


//this code is for the heart tracking system
    for (int i = 0; i < 5; i++)
    {
        printf("Enter Heart Rate Reading[%d] = ",i+1);
        scanf("%d",&heart_rates[i]);
        printf("\n");
    }

    for (int i = 0; i < 5; i++)
    {
        printf("Heart Reading[%d] = %d\n\n\n",i+1,heart_rates[i]);
    }


    for (int i = 0; i < 5; i++)
    {
        total_heart_rates+=heart_rates[i];
    }

    // this code is for avg heart rates
    avg_heart_rates=total_heart_rates/5.0;

    printf("Your Average Heart Rate                           =  %.2f\n",avg_heart_rates);
    fprintf(kano,"Your Average Heart Rate                     =  %.2f\n",avg_heart_rates);
    
    //this code is for the maxmimum heart tracking
    for (int i = 0; i < 5; i++)
    {
        if (heart_rates[i]>heart_rate_max)
        {
            heart_rate_max=heart_rates[i];
        }
        
    }
    
    printf("Maximum Heart Rate                                =  %d\n",heart_rate_max);
    fprintf(kano,"Maximum Heart Rate                          =  %d\n",heart_rate_max);

    heart_rate_min=heart_rates[0];

    //this code is for the maxnimum heart tracking
    for (int i = 1; i < 5; i++)
    {
        if (heart_rates[i]<heart_rate_min)
        {
            heart_rate_min=heart_rates[i];
        }
        
    }

    printf("Minimum Heart Rate                                =  %d\n",heart_rate_min);
    fprintf(kano,"Minimum Heart Rate                          =  %d\n",heart_rate_min);
    fprintf(kano,"\n\n\n");
    fclose(kano);
}
void userid_password(char pass[100],char user_id[100])
{
 
    char liness[1000];

    FILE *kano;
    kano=fopen("Profile.txt","r");

        while (fgets(liness,sizeof(liness),kano))
        {
            if (sscanf(liness,"Your User_Id    =  %s",user_id)==1)
            {
            }

            else if (sscanf(liness,"Your Password   =  %s",pass)==1)
            {
            }
             
        }

        fclose(kano);

}
