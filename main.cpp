 #include <iostream>
#include <string>
using namespace std;


string getSubjectPointsText(double pointsP);
string getOverallGPAText(double overallGPA) ;
//==========================================================================================================================================
int main()
{
  string subjects[8]={"Computer Fundamental","Structured Programming","Introduction to Linear Algebra",

  "Electric circuit","Math 1","Probability & Statistics","English","Math 0"};
//===========================================================================================================================================


  double pointsP;
  double FinalExam ;
  double CourseWorkGrade ;
  double PracticalExam ;
  double OralExam;
  double points=(FinalExam + CourseWorkGrade + PracticalExam + OralExam) ;
  double totalGPA1=0;
  double totalGPA2=0;
  double totalGPA3=0;
  double creditHours=0;
  double totalGPA=0;

//==========================================================================================================================================

cout<<"                      ##############################################################################\n"<<endl;
cout<<"                                                  Calculating The GPA                                    \n"<<endl;
cout<<"                      ##############################################################################\n"<<endl;



//===========================================================================================================================================

  for(int i=0;i<2;i++){


    cout<<"========\n";
    cout<<"           Enter the required data in "<<subjects[i]<<endl;
    cout<<"========\n";
    cout<<"Enter Final Exam Grade from 60"<<endl;
    cin>>FinalExam;
while (FinalExam < 0 || FinalExam > 60) {
            cout << "Invalid input. The grade should be between 0 and 60. Please re-enter: ";
            cin >> FinalExam;}

    cout<<"Enter Course Work Grade from 20"<<endl;
     cin>>CourseWorkGrade;
while (CourseWorkGrade < 0 || CourseWorkGrade > 20) {
            cout << "Invalid input. The grade should be between 0 and 20. Please re-enter: ";
            cin >> CourseWorkGrade;}
    cout<<"Enter Practical Exam from 10"<<endl;
    cin>>PracticalExam;
while (PracticalExam < 0 || PracticalExam > 10) {
            cout << "Invalid input. The grade should be between 0 and 10. Please re-enter: ";
            cin >> PracticalExam;}
    cout<<"Enter Oral Exam Grade from 10"<<endl;
    cin>>OralExam;
while (OralExam < 0 || OralExam > 10) {
            cout << "Invalid input. The grade should be between 0 and 10. Please re-enter: ";
            cin >> OralExam;}
    cout<<"Enter credit hours"<<endl;
    cin>>creditHours;
        double points=(FinalExam + CourseWorkGrade + PracticalExam + OralExam) ;


    if (points >=96&& points<=100) {
            pointsP= 4.0; //A+
        } else if (points <96&& points >=92){
           pointsP =3.7;//A
        } else if (points <92&& points>=88){
            pointsP =3.4;//A-



        } else if (points >=84&& points <88) {
            pointsP = 3.2; // B+
        } else if (points >=80&& points<84){
           pointsP =3.0;//B
        } else if (points <80&& points>=76){
           pointsP =2.8;




        } else if (points >=72&& points <76) {
            pointsP = 2.6; // C+
        } else if (points >=68&& points <72) {
            pointsP = 2.4;}
         else if (points >=64&& points <68) {
            pointsP = 2.2;
        }



        else if (points >= 60&&points <64) {
            pointsP = 2.0; // D+
        }else if (points >= 55&&points <60) {
            pointsP = 1.5;
        }else if (points >= 50&&points<55) {
           pointsP = 1.0;

        }else {
            pointsP = 0.0; // F
        }



    cout<<"*  "<<"Points of "<<subjects[i]<<" is "<<pointsP<<getSubjectPointsText( pointsP)<<"  *";
    cout<<endl;
    cout<<endl;
    totalGPA1 += pointsP *creditHours;

  }



//==================================================================================================================================================





  for(int i=2;i<6;i++){
     cout<<"========\n";
     cout<<"           Enter the required data in "<<subjects[i]<<endl;
     cout<<"========\n";

     cout<<"Enter Final Exam Grade from 60 "<<endl;
     cin>>FinalExam;
while (FinalExam < 0 || FinalExam > 60) {
            cout << "Invalid input. The grade should be between 0 and 60. Please re-enter: ";
            cin >> FinalExam;}
     cout<<"Enter Course Work Grade from 30"<<endl;
     cin>>CourseWorkGrade;
while (CourseWorkGrade < 0 || CourseWorkGrade > 30) {
            cout << "Invalid input. The grade should be between 0 and 30. Please re-enter: ";
            cin >> CourseWorkGrade;}
     cout<<"Enter Oral Exam Grade from 10"<<endl;
     cin>>OralExam;
while (OralExam < 0 || OralExam > 10) {
            cout << "Invalid input. The grade should be between 0 and 10. Please re-enter: ";
            cin >> OralExam;}
     double PracticalExam=0;

     cout<<"Enter credit hours"<<endl;
     cin>>creditHours;

     double points=(FinalExam + CourseWorkGrade + PracticalExam + OralExam) ;


    if (points >=96&& points<=100) {
            pointsP= 4.0; //A+
        } else if (points <96&& points >=92){
           pointsP =3.7;//A
        } else if (points <92&& points>=88){
            pointsP =3.4;//A-



        } else if (points >=84&& points <88) {
            pointsP = 3.2; // B+
        } else if (points >=80&& points<84){
           pointsP =3.0;//B
        } else if (points <80&& points>=76){
           pointsP =2.8;




        } else if (points >=72&& points <76) {
            pointsP = 2.6; // C+
        } else if (points >=68&& points <72) {
            pointsP = 2.4;}
         else if (points >=64&& points <68) {
            pointsP = 2.2;
        }



        else if (points >= 60&&points <64) {
            pointsP = 2.0; // D+
        }else if (points >= 55&&points <60) {
            pointsP = 1.5;
        }else if (points >= 50&&points<55) {
           pointsP = 1.0;

        }else {
            pointsP = 0.0; // F
        }





     cout<<"==="<<"Points of "<<subjects[i]<<"is"<<pointsP<<getSubjectPointsText( pointsP)<<"===";
     totalGPA2 += pointsP *creditHours;

     cout<<endl;
     cout<<endl;
  }


//R==========================================================================================================================================


  for(int i=6;i<8;i++ ){

     cout<<"========\n";
     cout<<"           Enter the required data in "<<subjects[i]<<endl;
     cout<<"========\n";

     cout<<"Enter Final Exam Grade from 80 "<<endl;
     cin>>FinalExam;
while (FinalExam < 0 || FinalExam > 80) {
            cout << "Invalid input. The grade should be between 0 and 80. Please re-enter: ";
            cin >> FinalExam;}
     cout<<"Enter Course Work Grade from 20"<<endl;
     cin>>CourseWorkGrade;
while (CourseWorkGrade < 0 || CourseWorkGrade > 20) {
            cout << "Invalid input. The grade should be between 0 and 20. Please re-enter: ";
            cin >> CourseWorkGrade;}


     double OralExam=0;

     double PracticalExam=0;

     cout<<"Enter credit hours"<<endl;
     cin>>creditHours;

     double points=(FinalExam + CourseWorkGrade + PracticalExam + OralExam) ;


    if (points >=96&& points<=100) {
            pointsP= 4.0; //A+
        } else if (points <96&& points >=92){
           pointsP =3.7;//A
        } else if (points <92&& points>=88){
            pointsP =3.4;//A-

        } else if (points >=84&& points <88) {
            pointsP = 3.2; // B+
        } else if (points >=80&& points<84){
           pointsP =3.0;//B
        } else if (points <80&& points>=76){
           pointsP =2.8;

        } else if (points >=72&& points <76) {
            pointsP = 2.6; // C+
        } else if (points >=68&& points <72) {
            pointsP = 2.4;}
         else if (points >=64&& points <68) {
            pointsP = 2.2;
        }

        else if (points >= 60&&points <64) {
            pointsP = 2.0; // D+
        }else if (points >= 55&&points <60) {
            pointsP = 1.5;
        }else if (points >= 50&&points<55) {
           pointsP = 1.0;

        }else {
            pointsP = 0.0; // F
        }

     cout<<"==="<<"Points of "<<subjects[i]<<"is"<<pointsP<<getSubjectPointsText( pointsP)<<"===";
     totalGPA3 += pointsP *creditHours;

     cout<<endl;
     cout<<endl;

  }

 //A==================================================================================================================================

  double overallGPA =  (totalGPA1 + totalGPA2 + totalGPA3) / 18 ;
  cout<<"\n\n";
  cout<<"          ><###############################################><     \n"<<endl;

  cout<<"                OVERALL GPA IS "<<overallGPA<<endl;
  cout<<"            OVERALL GRADE IS "<< getOverallGPAText(overallGPA)<<"\n"<<endl;

  cout<<"          ><###############################################><     "<<endl;


  if(overallGPA>1){
    cout<<"\n";
    cout<<"@@@@@@@@@@@@@  Congratulations!  @@@@@@@@@@@@@@"<<endl;

  };

//N====================================================================================================================================





    return 0;
}
string getSubjectPointsText(double pointsP) {
     if (pointsP==4.0) {
        return " A+ EXCELLENT";}
        else if (pointsP==3.7) {
        return " A EXCELLENT";}
        else if (pointsP==3.4) {
        return " A- EXCELLENT";}
       else if (pointsP==3.2) {
        return " B+ VERY GOOD";}
        else if (pointsP==3.0) {
        return " B VERY GOOD";}
        else if (pointsP==2.8) {
        return " B- VERY GOOD";}
        else if (pointsP==2.6) {
        return " C+  GOOD";}
        else if (pointsP==2.4) {
        return " C  GOOD";}
        else if (pointsP==2.2) {
        return " C-  GOOD";}

        else if (pointsP==2.0) {
        return " D+ ACCEPTABLE";}
        else if (pointsP==1.5) {
        return " D  ACCEPTABLE";}
        else if (pointsP==1.0) {
        return " D-  ACCEPTABLE";}
        else  {
        return " F FAIL";}

}

//A=====================================================================================================================================
string getOverallGPAText(double overallGPA) {
    if (overallGPA <=4.0 &&overallGPA >=3.5) {
        return " A EXCELLENT";
    } else if (overallGPA <3.5&& overallGPA >=3.0) {
        return "  B VERY GOOD";
    } else if (overallGPA <3.0&& overallGPA >=2.5) {
        return "c GOOD";
    } else if (overallGPA >=2.0 && overallGPA <2.5) {
        return " D FAIR";
    } else if (overallGPA >=1.0 && overallGPA <2.0){
        return " F WEAK";
    }
    else { return "F- VERY WEAK ";}}
