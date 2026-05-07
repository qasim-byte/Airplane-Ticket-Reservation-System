#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>
#include<conio.h>

FILE *fptr;

struct passenger
{
    char name[30];
    char passportNo[8];
    int ticketNo, seat;
}p;

void login();
void details();
void inputData();
void showData();
void luggage();
void airline1();
void airline2();
void airline3();
void airline4();
void Lairline1();
void Lairline2();
void Lairline3();
void Lairline4();


int main()
{
    login();
    int numb, fat, fate, i;

    do
    {
        system("cls");
        printf("\n\n\n");
        printf("====================================== WELCOME TO AqZ ECONOMY AIRLINES TICKET RESERVATION SYSTEM ======================================\n\n\n\n");
        printf("\t\t\t\t\tPress 1 to View Available Routes and Timings for the week 26 Dec to 1 January\n");
        printf("\n");
        printf("\t\t\t\t\tPress 2 to Book Tickets\n");
        printf("\n");
        printf("\t\t\t\t\tPress 3 to Display Passenger Info\n");
        printf("\n");
        printf("\t\t\t\t\tPress 4 to Exit\n\n");

        printf("===============================================================================================================================\n\n");

        scanf("%d",&fate);
        switch(fate)
        {
            case 1:
                details();
                break;
            case 2:
                inputData();
                break;
            case 3:
                showData();
                break;
        }

        getch();
    }while(fate != 4);

        system("CLS"); // COMSATS Literary Society??
        printf("\t----------------------------------------------------------------------------------------------------------\n");
        printf("\t\t\t\t\tThank You for Choosing Us! \t\t\t\t\t\t\n");
        printf("\t----------------------------------------------------------------------------------------------------------\n");
        getch();

        system("cls");

        login();

     printf("\n\n\n");
     printf("====================================== WELCOME TO AqZ AIRLINES, CUI INTERNATIONAL AIRPORT LUGGAGE CONSOLE ======================================\n\n\n\n");
	 printf("\t\t\t\t\tPress 1 for FLIGHT 1 LHR - JED\n");
	 printf("\n");
	 printf("\t\t\t\t\tPress 2 for FLIGHT 2 LHR - DMM\n");
	 printf("\n");
	 printf("\t\t\t\t\tPress 3 for FLIGHT 3 LHR - DOH\n");
	 printf("\n");
	 printf("\t\t\t\t\tPress 4 for FLIGHT 4 LHR - DBX\n");
	 printf("\n");
	 printf("\t\t\t\t\tPress 5 to Exit\n\n");
	 printf("\n");
	 scanf("%d", &numb);
     printf("\n");

     printf("================================================================================================================================================\n\n");


    switch (numb)
    {
    case 1:
        Lairline1();
        login();
        printf("\n\n\n");
        printf("====================================== WELCOME TO AqZ AIRLINES, CUI INTERNATIONAL AIRPORT DEPARTURE PASSENGER CONSOLE ======================================\n\n\n\n");
        printf("\t\t\t\t\tPress 1 for FLIGHT 1 LHR - JED\n");
        printf("\n");
	    printf("\t\t\t\t\tPress 2 for FLIGHT 2 LHR - DMM\n");
	    printf("\n");
	    printf("\t\t\t\t\tPress 3 for FLIGHT 3 LHR - DOH\n");
	    printf("\n");
	    printf("\t\t\t\t\tPress 4 for FLIGHT 4 LHR - DBX\n");
	    printf("\n");
	    printf("\t\t\t\t\tPress 5 to Exit\n\n");
	    printf("\n");
	    scanf("%d", &fat);
        printf("\n");

        printf("===========================================================================================================================================================\n\n");

        switch(fat)
        {
        case 1:
            airline1();
            break;

        case 2:
            airline2();
            break;

        case 3:
            airline3();
            break;
        case 4:
            airline4();
            break;
        }

        break;

      case 2:
        Lairline2();
        login();
        printf("\n\n\n");
        printf("====================================== WELCOME TO AqZ AIRLINES, CUI INTERNATIONAL AIRPORT DEPARTURE PASSENGER CONSOLE ======================================\n\n\n\n");
        printf("\t\t\t\t\tPress 1 for FLIGHT 1 LHR - JED\n");
        printf("\n");
	    printf("\t\t\t\t\tPress 2 for FLIGHT 2 LHR - DMM\n");
	    printf("\n");
	    printf("\t\t\t\t\tPress 3 for FLIGHT 3 LHR - DOH\n");
	    printf("\n");
	    printf("\t\t\t\t\tPress 4 for FLIGHT 4 LHR - DBX\n");
	    printf("\n");
	    printf("\t\t\t\t\tPress 5 to Exit\n\n");
	    printf("\n");
	    scanf("%d", &fat);
        printf("\n");

        printf("============================================================================================================================================================\n\n");

        switch(fat)
        {
        case 1:
            airline1();
            break;

        case 2:
            airline2();
            break;

        case 3:
            airline3();
            break;
        case 4:
            airline4();
            break;
        }

        break;

        case 3:
        Lairline3();
        login();
        printf("\n\n\n");
        printf("====================================== WELCOME TO AqZ AIRLINES, SUP INTERNATIONAL AIRPORT DEPARTURE PASSENGER CONSOLE ======================================\n\n\n\n");
        printf("\t\t\t\t\tPress 1 for FLIGHT 1 LHR - JED\n");
        printf("\n");
	    printf("\t\t\t\t\tPress 2 for FLIGHT 2 LHR - DMM\n");
	    printf("\n");
	    printf("\t\t\t\t\tPress 3 for FLIGHT 3 LHR - DOH\n");
	    printf("\n");
	    printf("\t\t\t\t\tPress 4 for FLIGHT 4 LHR - DBX\n");
	    printf("\n");
	    printf("\t\t\t\t\tPress 5 to Exit\n\n");
	    printf("\n");
	    scanf("%d", &fat);
        printf("\n");

        printf("============================================================================================================================================================\n\n");

        switch(fat)
        {
        case 1:
            airline1();
            break;

        case 2:
            airline2();
            break;

        case 3:
            airline3();
            break;
        case 4:
            airline4();
            break;
        }

        break;
        case 4:
        Lairline4();
        login();
        printf("\n\n\n");
        printf("====================================== WELCOME TO AqZ AIRLINES, CUI INTERNATIONAL AIRPORT DEPARTURE PASSENGER CONSOLE ======================================\n\n\n\n");
        printf("\t\t\t\t\tPress 1 for FLIGHT 1 LHR - JED\n");
        printf("\n");
	    printf("\t\t\t\t\tPress 2 for FLIGHT 2 LHR - DMM\n");
	    printf("\n");
	    printf("\t\t\t\t\tPress 3 for FLIGHT 3 LHR - DOH\n");
	    printf("\n");
	    printf("\t\t\t\t\tPress 4 for FLIGHT 4 LHR - DBX\n");
	    printf("\n");
	    printf("\t\t\t\t\tPress 5 to Exit\n\n");
	    printf("\n");
	    scanf("%d", &fat);
        printf("\n");

        printf("============================================================================================================================================================\n\n");

        switch(fat)
        {
        case 1:
            airline1();
            break;

        case 2:
            airline2();
            break;

        case 3:
            airline3();
            break;
        case 4:
            airline4();
            break;
        }

        break;
    }

    return 0;
}

void login()
{
	int attempts = 2, z = 0,i = 0;
    char uname[15], c = ' ';
    char pword[10], code[10];
    char user[15] = "ZiddiPiddi";
    char pass[10] = "Shayaan";
    do
    {
	    system("cls");

        printf("\n  =========================  LOGIN FORM  =========================  ");
        printf(" \n                       ENTER USERNAME: ");
    	scanf("%s", &uname);
    	printf(" \n                       ENTER PASSWORD: ");
	    while(i < 10)
	    {
	        pword[i] = getch();
	        c = pword[i];
	        if(c == 13)
                break;
            else
                printf("*");
	        i++;
	    }
	    pword[i] = '\0';
	    i = 0;

		if(strcmp(uname, "ROMAN") == 0 && strcmp(pword, "QASIM") == 0)
	    {
	        printf("  \n\n\n       LOGIN SUCCESSFUL");
	        printf("\n\n\n\t\t\t\tPress any key to continue...");

	        getch();
	        break;
	    }
	    else
	    {
		    printf("\n        LOGIN UNSUCCESSFUL\n You have %d attempts left\n", attempts);
		    z++;
		    attempts--;

		    getch();
	    }
     }while(z <= 2);

	  if (z > 2)
	  {
		  printf("\nYou have entered the wrong username and password 3 times!!!!. Please restart the program.");

		  getch();

      }
		system("cls");
}

void details()
{
    printf("\n\n\n\n\n\n");

    /* Flight times are in departure and arrival cities time zones respectively */

    printf("1. From Lahore, Pakistan to Jeddah, Saudi Arabia (LHR - JED)\n");
    printf("             a. Departure: 10:00   Arrival: 13:00\n");
    printf("             b. Departure: 18:30   Arrival: 21:30\n");
    printf("2. From Lahore, Pakistan to Jubail, Saudi Arabia(LHR - DMM)\n ");
    printf("            a. Departure: 14:30   Arrival: 15:30\n");

    printf("\n\nFlights with layovers\n\n");

    printf("3. From Lahore, Pakistan to Doha, Qatar (LHR - DOH) (Layover at Doha, Qatar)\n");
    printf("             a. Departure: 18:30   Arrival: 21:30\n");
    printf("                  i. From Doha, Qatar to Bern, Switzerland (DOH - BRN)\n");
    printf("                       Departure: 00:30   Arrival: 05:00\n\n");
    printf("4. From Lahore, Pakistan to Dubai, United Arab Emirates (LHR - DBX) (Layover at Dubai, United Arab Emirates)\n");
    printf("             a. Departure: 03:30   Arrival: 04:30\n");
    printf("                  i. From Dubai, United Arab Emirates to Oslo, Norway (DBX - OSL)\n");
    printf("                        Departure: 08:30  Arrival: 17:30");

}

void inputData()
{
    int no, t, l;

	printf("\nPress 1 for LHR - JED\n");
	printf("\nPress 2 for LHR - DMM\n");
	printf("\nPress 3 for LHR - DOH\n");
	printf("\nPress 4 for LHR - DBX\n");
	scanf("%d", &no);

	switch(no)
	{
    case 1:

            fptr = fopen("LHR to JED Passenger Data.dat", "ab"); //Open/create a file for writing in binary form

    	        printf("Enter name of passport holder: \n");
             	scanf("%s", &p.name);
            	printf("Enter passport number: \n");
    	        scanf("%s", &p.passportNo);
            	srand(time(NULL));
             	p.ticketNo = 9999999 + (rand()%100000000);
                printf("\n\nTicket number for %s holding passport number %s is: %d\n\n", p.name, p.passportNo, p.ticketNo);
                p.seat = 0 + (rand()% 501);
                printf("Seat number is: %d\n", p.seat);

                fwrite(&p, sizeof(struct passenger), 1, fptr);

             fclose(fptr);

             printf("\n\n");

        break;

    case 2:

        fptr = fopen("LHR to DMM Passenger Data.dat", "ab"); //Open/create a file for writing in binary form

    	    printf("Enter name of passport holder: \n");
        	scanf("%s", &p.name);
        	printf("Enter passport number: \n");
    	    scanf("%s", &p.passportNo);
        	srand(time(NULL));
         	p.ticketNo = 9999999 + (rand()%100000000);
            printf("\n\nTicket number for %s holding passport number %s is: %d\n\n", p.name, p.passportNo, p.ticketNo);
            p.seat = 0 + (rand()% 501);
            printf("Seat number is: %d\n", p.seat);

            fwrite(&p, sizeof(struct passenger), 1, fptr);

        fclose(fptr);

        printf("\n\n");
        break;

    case 3:

       fptr = fopen("LHR to DOH to BRN Passenger Data.dat", "ab"); //Open/create a file for writing in binary form

    	    printf("Enter name of passport holder: \n");
        	scanf("%s", &p.name);
        	printf("Enter passport number: \n");
    	    scanf("%s", &p.passportNo);
        	srand(time(NULL));
         	p.ticketNo = 9999999 + (rand()%100000000);
            printf("\n\nTicket number for %s holding passport number %s is: %d\n\n", p.name, p.passportNo, p.ticketNo);
            p.seat = 0 + (rand()% 501);
            printf("Seat number is: %d\n", p.seat);

            fwrite(&p, sizeof(struct passenger), 1, fptr);


        fclose(fptr);

        printf("\n\n");
        break;

    case 4:

            fptr = fopen("LHR to DBX to OSL Passenger Data.dat", "ab"); //Open/create a file for writing in binary form

    	        printf("Enter name of passport holder: \n");
             	scanf("%s", &p.name);
            	printf("Enter passport number: \n");
    	        scanf("%s", &p.passportNo);
            	srand(time(NULL));
             	p.ticketNo = 9999999 + (rand()%100000000);
                printf("\n\nTicket number for %s holding passport number %s is: %d\n\n", p.name, p.passportNo, p.ticketNo);
                p.seat = 0 + (rand()% 501);
                printf("Seat number is: %d\n", p.seat);

                fwrite(&p, sizeof(struct passenger), 1, fptr);

            fclose(fptr);

            printf("\n\n");

        break;
    }
}

void showData()
{
   int n, t, l;

    printf("\nPress 1 for LHR - JED\n");
	printf("\nPress 2 for LHR - DMM\n");
	printf("\nPress 3 for LHR - DOH\n");
	printf("\nPress 4 for LHR - DBX\n");
    scanf("%d", &n);

    switch(n)
	{
    case 1:

            printf("\n\n%10s%45s%37s%45s\n\n", "Name", "Passport Number", "Ticket Number", "Seat Number");
            fptr = fopen("LHR to JED Passenger Data.dat", "rb+");
            {
                fread(&p, sizeof(struct passenger), 1, fptr);
                while(!feof(fptr))
                {
                    printf("%13s%38s%38d%44d\n", p.name, p.passportNo, p.ticketNo, p.seat);
                    fread(&p, sizeof(struct passenger), 1, fptr);
                    break;
                }
                printf("\n\nPress any key to continue\n");
                getch();
            }
            fclose(fptr);
            break;

            case 2:

            printf("\n\n%10s%45s%37s%45s\n\n", "Name", "Passport Number", "Ticket Number", "Seat Number");
            fptr = fopen("LHR to DMM Passenger Data.dat", "rb+");
            {
                fread(&p, sizeof(struct passenger), 1, fptr);
                while(!feof(fptr))
                {
                     printf("%13s%38s%38d%44d\n", p.name, p.passportNo, p.ticketNo, p.seat);
                     fread(&p, sizeof(struct passenger), 1, fptr);
                     break;
                }
                     printf("\n\nPress any key to continue\n");
                     getch();
            }
            fclose(fptr);
            break;

            case 3:

                 printf("\n\n%10s%45s%37s%45s\n\n", "Name", "Passport Number", "Ticket Number", "Seat Number");
                 fptr = fopen("LHR to DOH to BRN Passenger Data.dat", "rb+");
                 {
                       fread(&p, sizeof(struct passenger), 1, fptr);
                       while(!feof(fptr))
                       {
                            printf("%13s%38s%38d%44d\n", p.name, p.passportNo, p.ticketNo, p.seat);
                            fread(&p, sizeof(struct passenger), 1, fptr);
                            break;
                       }
                            printf("\n\nPress any key to continue\n");
                            getch();
                 }
                 fclose(fptr);
                 break;

            case 4:


                     printf("\n\n%10s%45s%37s%45s\n\n", "Name", "Passport Number", "Ticket Number", "Seat Number");
                     fptr = fopen("LHR to DBX to OSL Passenger Data.dat", "rb+");
                     {
                          fread(&p, sizeof(struct passenger), 1, fptr);
                          while(!feof(fptr))
                          {
                               printf("%13s%38s%38d%44d\n", p.name, p.passportNo, p.ticketNo, p.seat);
                               fread(&p, sizeof(struct passenger), 1, fptr);
                               break;
                          }
                          printf("\n\nPress any key to continue\n");
                          getch();
                      }
                      fclose(fptr);
                      break;
	}
}

void luggage()
{
    int weight,w,check;
    jump:
        printf("\n A Maximum of 2 Suitcases/Cartons are allowed for 1 person\n");
        printf("50 Kg is the Maximum Limit of 1 Bag \n");
        weight = 50;
        printf("Weigh the luggage one at a time: \n");
        scanf("%d", &w);
        if(w <= weight)
        {
             printf("\n");
                    printf("\t\t\t\t\t");
                    printf("|-------------------------|\n");
                    printf("\t\t\t\t\t");
                    printf("|Weight: %d               |\n",weight);
                    printf("\t\t\t\t\t");
                    printf("|-------------------------|\n\n");
                    printf("\t\t\t\n\n");
        }
        else
        {
            printf("Your bag's weight exceeds the limit \n ");
            printf("Reweigh Your Bag\n");
            goto jump;
        }

}

void airline1()
{
    int pass;
    char ticket[8];
    printf("Enter the Passport#: \n");
    scanf("%s", &pass);
    printf("Enter the Ticket#: \n");
    scanf("%d", &ticket);

    fptr = fopen("LHR to JED Passenger Data.dat", "rb+");

    while(fread(&p, sizeof(struct passenger), 1, fptr))
    {
        if(pass == p.passportNo && ticket == p.ticketNo)
        {
            printf("Record found. APPROVED!\n");
        }
        else
        {
            printf("Record not found! Wrong passport# and/or ticket# entered or credentials fake!\n");
        }
    }

}

void airline2()
{
    int pass;
    char ticket[8];
    printf("Enter the Passport#: \n");
    scanf("%s", &pass);
    printf("Enter the Ticket#: \n");
    scanf("%d", &ticket);

    fptr = fopen("LHR to DMM Passenger Data.dat", "rb+");

    while(fread(&p, sizeof(struct passenger), 1, fptr))
    {
        if(pass == p.passportNo && ticket == p.ticketNo)
        {
            printf("Record found. APPROVED!\n");
        }
        else
        {
            printf("Record not found! Wrong passport# and/or ticket# entered or credentials fake!\n");
        }
    }

}

void airline3()
{
    int pass;
    char ticket[8];
    printf("Enter the Passport#: \n");
    scanf("%s", &pass);
    printf("Enter the Ticket#: \n");
    scanf("%d", &ticket);

    fptr = fopen("LHR to DOH to BRN Passenger Data.dat", "rb+");

    while(fread(&p, sizeof(struct passenger), 1, fptr))
    {
        if(pass == p.passportNo && ticket == p.ticketNo)
        {
            printf("Record found. APPROVED!\n");
        }
        else
        {
            printf("Record not found! Wrong passport# and/or ticket# entered or credentials fake!\n");
        }
    }

}

void airline4()
{
    int pass;
    char ticket[8];
    printf("Enter the Passport#: \n");
    scanf("%s", &pass);
    printf("Enter the Ticket#: \n");
    scanf("%d", &ticket);

    fptr = fopen("LHR to DBX to OSL Passenger Data.dat", "rb+");

    while(fread(&p, sizeof(struct passenger), 1, fptr))
    {
        if(pass == p.passportNo && ticket == p.ticketNo)
        {
            printf("Record found. APPROVED!\n");
        }
        else
        {
            printf("Record not found! Wrong passport# and/or ticket# entered or credentials fake!\n");
        }
    }

}

void Lairline1()
{
    int pass;
    char ticket[8];
    printf("Enter the Passport#: \n");
    scanf("%s", &pass);
    printf("Enter the Ticket#: \n");
    scanf("%d", &ticket);

    fptr = fopen("LHR to JED Passenger Data.dat", "rb+");

    while(fread(&p, sizeof(struct passenger), 1, fptr))
    {
        if(pass == p.passportNo && ticket == p.ticketNo)
        {
            luggage();
            printf("Luggage sent to FLIGHT 1\n");
        }
        else
        {
            printf("Record not found! Wrong passport# and/or ticket# entered or credentials fake!\n");
        }
    }

}
void Lairline2()
{
    int pass;
    char ticket[8];
    printf("Enter the Passport#: \n");
    scanf("%s", &pass);
    printf("Enter the Ticket#: \n");
    scanf("%d", &ticket);

    fptr = fopen("LHR to DMM Passenger Data.dat", "rb+");

    while(fread(&p, sizeof(struct passenger), 1, fptr))
    {
        if(pass == p.passportNo && ticket == p.ticketNo)
        {
            luggage();
            printf("Luggage sent to FLIGHT 2\n");
        }
        else
        {
            printf("Record not found! Wrong passport# and/or ticket# entered or credentials fake!\n");
        }
    }
}
void Lairline3()
{
    int pass;
    char ticket[8];
    printf("Enter the Passport#: \n");
    scanf("%s", &pass);
    printf("Enter the Ticket#: \n");
    scanf("%d", &ticket);

    fptr = fopen("LHR to DOH to BRN Passenger Data.dat", "rb+");

    while(fread(&p, sizeof(struct passenger), 1, fptr))
    {
        if(pass == p.passportNo && ticket == p.ticketNo)
        {
            luggage();
            printf("Luggage sent to FLIGHT 3\n");
        }
        else
        {
            printf("Record not found! Wrong passport# and/or ticket# entered or credentials fake!\n");
        }
    }
}
void Lairline4()
{
    int pass;
    char ticket[8];
    printf("Enter the Passport#: \n");
    scanf("%s", &pass);
    printf("Enter the Ticket#: \n");
    scanf("%d", &ticket);

    fptr = fopen("LHR to DBX to OSL Passenger Data.dat", "rb+");

    while(fread(&p, sizeof(struct passenger), 1, fptr))
    {
        if(pass == p.passportNo && ticket == p.ticketNo)
        {
            luggage();
            printf("Luggage sent to FLIGHT 4\n");
        }
        else
        {
            printf("Record not found! Wrong passport# and/or ticket# entered or credentials fake!\n");
        }
    }
}

