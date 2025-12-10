//HOSPITAL MANAGEMENT PROJECT 
//PREPARED IN C++ 
//made by Muhammad Umer

#include<iostream> 
#include<string>
#include<conio.h>
#include<time.h>
#include<ctime>
#include<iomanip>
#include<windows.h>
using namespace std;
void repchar(char = '*', int = 40);
int main()
{
	system("color 2");
	cout << "\t\t     HOSPITAL MANAGEMENT PROJECT IN C++\n\n";
	cout << "\t\t       ***Miltary HOSPITAL***\n\n";
	cout << "\t\t         .........................\n" <<
		"\t\t         .          * *          .\n" <<
		"\t\t         .          * *          .\n" <<
		"\t\t         .          * *          .\n" <<
		"\t\t         .  * * * * * * * * * *  .\n" <<
		"\t\t         .  * * * * * * * * * *  .\n" <<
		"\t\t         .          * *          .\n" <<
		"\t\t         .          * *          .\n" <<
		"\t\t         .          * *          .\n" <<
		"\t\t         .........................\n\n";
	char ch;
	do
	{
		system("color 2");
		cout << "\t\t\t\t***MENU***" << endl; cout << "\n";
		cout << "\t\t"; repchar('=', 40);
		cout << "\t\t    1= HOSPITAL'S GENERAL INFO." << endl;
		cout << "\t\t    2= HOSPITAL'S DOCTOR'S INFO." << endl;
		cout << "\t\t    3= HOSPITAL'S NURSING STAFF INFO." << endl;
		cout << "\t\t    4= HOSPITAL'S ACCOMODATION INFO." << endl;
		cout << "\t\t    5= PATIENT'S CHECKUP IN HOSPITAL" << endl;
		cout << "\t\t    6= PATIENT'S ADMISSION IN HOSPITAL" << endl;
		cout << "\t\t    7= HOSPITAL'S PATIENT'S RECORD" << endl;
		cout << "\t\t    8= EXIT WITHOUT VIEWING ANYTHING" << endl;
		cout << "\t\t"; repchar('=', 40); cout << "\n";
		int choice;
		cout << "Enter your choice to switch into main menu:";
		cin >> choice;
		cout << "\n";
		if (choice == 1)
		{
			do
			{
				system("color 9");
				cout << "\t\t"; repchar('=', 40);
				cout << "\t\t    ***Miltary HOSPITAL***" << endl;
				cout << "\t\t"; repchar('=', 40); cout << "\n";
				cout << "Address: Abid Majeed Rd, Rawalpindi 46000\n" << endl;
				cout << "Phone: (051) 9273480\n" << endl;
				cout << "The Military Hospital Rawalpindi is the largest hospital of the Pakistan Armed Forces, being one of the hospitals in the Pakistan Army with an ISO certification, located in the city of Rawalpindi..\n";
				cout << " They have very good Visiting Consultants e.g. Pediatrics, General\n";
				cout << "  Endocrinologist(1)  Gynecologist(2) Rheumatologist(1) etc.Hospital in Rawalpindi, Pakistan · 5.0 km\n";
				cout << " 5 minuts from Saddar Bazaar.\n" << endl;
				cout << " Hospital recieved Achievement Award from Rawalpindi Chamber of\n";
				cout << " Commerce for Excellence in Healthcare Services\n";
				cout << "\t\t"; repchar();
				cout << "\nD0 u want another review of our hospitals general info.? (y/n):";
				cin >> ch; cout << "\n";
			} while (ch != 'n' && ch != 'N');
		}
		else if (choice == 2)
		{
			system("color A");
			cout << "\t\t\t"; repchar('=', 30);
			cout << "\t\t\t\t  ***DOCTORS***" << endl;
			cout << "\t\t\t"; repchar('=', 30); cout << "\n\n";
			cout << " Eight doctors are serving on permanant basis.\n" << endl;
			cout << setw(18) << "  Doctor's Name" << setw(25) << "  Qualification" << setw(25) << "   Speciality " << endl;
			cout << setw(20) << "DR. COL SHAHID AHMED" << setw(45) << "FCPS (Med), OJT Clinical Endocrinology (UK), PhD (Pak), SCE Endocrinology and Diabetes (UK)" << setw(25) << "Endocrinologist" << endl;
			cout << setw(20) << "DR. LT.COL ASMA ANSARI" << setw(45) << "MBBS.MCPS.FCPS.ASSISTANT PROFASSOR ARMY MEDICAL COLLEGE" << setw(25) << "Gynecologist" << endl;
			cout << setw(20) << "" << setw(45) << "MBBS, FCPS" << setw(25) << "Cardiac Surgeon" << endl;
			cout << setw(20) << "DR. AMER FAKHR" << setw(45) << "MBBS,FCPS,OJT(Rheumatology London)" << setw(25) << "Rheumatologist" << endl;
			cout << setw(20) << "Dr. MAJOR HUMAIRA TARIQ" << setw(45) << "MBBS.MCPS.FCPS" << setw(25) << "Gynecologist" << endl;
			cout << setw(20) << "Dr.I.Akhtar" << setw(45) << "MBBS, FRCS (UK)" << setw(25) << "General Surgeon" << endl;
			cout << setw(20) << "Dr.Javed Hassan" << setw(45) << "Maj GenMBBS,FRCS" << setw(25) << "General Surgeon" << endl;
			cout << setw(20) << "Dr.Javed Malik" << setw(45) << "MBBS, MRCP (UK)" << setw(25) << "Physician" << endl;
			cout << setw(20) << "Dr.Jawad H.Khan" << setw(45) << "MBBS, DABIM (USA)" << setw(25) << "Physician" << endl;
			cout << setw(20) << "Dr.M.Samiullah" << setw(45) << "Bsc, BDS,M.Clin Dent" << setw(25) << "Dentist" << endl; cout << "\n\n";
			do
			{
				system("color A");
				cout << "\t\t"; repchar('=', 50);
				cout << "\t\t    CONSULTANTS WITH CLINICAL PRIVILEGES AT MMH" << endl;
				cout << "\t\t"; repchar('=', 50); cout << "\n\n";
				char op;
				cout << "\t\t\t1=Surgons\n";
				cout << "\t\t\t2=Gynaecologist\n";
				cout << "\t\t\t3=ENT,EYE,SKIN Specialists\n";
				cout << "\t\t\t4=Physicians\n";
				cout << "\t\t\t5=Anaesthetist\n";
				cout << "\t\t\t6=Paediatrician\n";
				cout << "\t\t\t7=Other Consultants\n\n";
				cout << "We have seven catagories of consultants.Enter your choice to check consultants:";
				cin >> op;

				switch (op)
				{
				case'1': system("color A");
					cout << setw(20) << "Doctor's Name" << setw(25) << "Speciality" << setw(25) << "Timings" << endl;
					cout << setw(20) << "Maj.Gen.Dr.Malik" << setw(25) << "Surgeon" << setw(25) << "On Call" << endl;
					cout << setw(20) << "Maj.Gen.Dr.Hasan" << setw(25) << "Surgeon" << setw(25) << "10am to 2pm" << endl;
					cout << setw(20) << "Maj.Gen.Dr.M.Hashmi" << setw(25) << "Surgeon" << setw(25) << "On Call" << endl;
					cout << setw(20) << "Dr. Rehan Masood" << setw(25) << "Laproscopic Surgeon" << setw(25) << "8pm to 9pm" << endl;
					cout << setw(20) << "Dr. Jahangir Khan" << setw(25) << "Surgeon" << setw(25) << "5pm to 6:30pm" << endl;
					cout << setw(20) << "Dr. K. F. Danish" << setw(25) << "Surgeon" << setw(25) << "6:30pm to 8pm" << endl;
					cout << setw(20) << "Dr. Miraj Us Siraj" << setw(25) << "Neurosurgeon" << setw(25) << "8pm to 9pm" << endl;
					cout << setw(20) << "Dr. Javed M.Khan" << setw(25) << "Orthopaedic Surgeon" << setw(25) << "9am to 2pm" << endl;
					cout << setw(20) << "Dr. Nadeem Pasha" << setw(25) << "Plastic & Hand Surgeon" << setw(25) << "8pm to 9pm" << endl;
					cout << setw(20) << "Dr. M. Samiullah" << setw(25) << "Oral Surgeon" << setw(25) << "9am to 2pm" << endl; cout << "\n";
					cout << "\t\t"; repchar(); break;

				case'2': system("color A");
					cout << setw(20) << "Doctor's Name" << setw(25) << "Speciality" << setw(25) << "Timings" << endl;
					cout << setw(20) << "Dr. Col.Nusrat Khan" << setw(25) << "Gynaecologist" << setw(25) << "On Call" << endl;
					cout << setw(20) << "Dr.Brig.Nadra Sultan" << setw(25) << "Gynaecologist" << setw(25) << "On Call" << endl;
					cout << setw(20) << "Dr. Lt.Col.Haroona" << setw(25) << "Gynaecologist" << setw(25) << "10am to 2pm" << endl;
					cout << setw(20) << "Dr. Farzana Kazmi" << setw(25) << "Gynaecologist" << setw(25) << "5pm to 6:30pm" << endl;
					cout << setw(20) << "Dr. Samina Tasleem" << setw(25) << "Gynaecologist" << setw(25) << "6:30pm to 9pm" << endl; cout << "\n";
					cout << "\t\t"; repchar(); break;

				case'3': system("color A");
					cout << setw(20) << "Doctor's Name" << setw(25) << "Speciality " << setw(25) << "Timings" << endl;
					cout << setw(20) << "Dr. Mohammad Khan" << setw(25) << "ENT Specialist" << setw(25) << "6pm to 8pm" << endl;
					cout << setw(20) << "Dr. Safdar N.Malik" << setw(25) << "ENT Specialist" << setw(25) << "8pm to 9pm" << endl;
					cout << setw(20) << "Dr. Lt.Col.Ulfat" << setw(25) << "ENT Specialist" << setw(25) << "6pm to 8pm" << endl;
					cout << setw(20) << "Dr.Brig.D.Rasheed" << setw(25) << "ENT Specialist" << setw(25) << "On Call" << endl;
					cout << setw(20) << "Dr. Aneeq Mirza" << setw(25) << "Eye Specialist" << setw(25) << "8pm to 10pm" << endl;
					cout << setw(20) << "Dr. Zia Arshad" << setw(25) << "Eye Specialist" << setw(25) << "On Call" << endl;
					cout << setw(20) << "Dr.Col.HabibUrRahman" << setw(25) << " Skin Specialist" << setw(25) << "2pm to 5pm" << endl; cout << "\n";
					cout << "\t\t"; repchar(); break;

				case'4': system("color A");
					cout << setw(20) << "Doctor's Name" << setw(25) << "Speciality" << setw(25) << "Timings" << endl;
					cout << setw(20) << "Dr. Ashiq Hussain" << setw(25) << "Physician" << setw(25) << "10am to 2pm" << endl;
					cout << setw(20) << "Dr. G.M. Gondal" << setw(25) << "Physician" << setw(25) << "5pm to 6:30pm" << endl;
					cout << setw(20) << "Dr. Javed M. Malik" << setw(25) << "Physician" << setw(25) << "4pm to 7pm" << endl;
					cout << setw(20) << "Dr. Atif Baig" << setw(25) << "Physician" << setw(25) << "6:30pm to 8pm" << endl; cout << "\n";
					cout << "\t\t"; repchar(); break;

				case'5': system("color A");
					cout << setw(20) << "Doctor's Name" << setw(25) << "Speciality" << setw(25) << "Timings" << endl;
					cout << setw(20) << "Dr.Maj. A. Nawaz" << setw(25) << "Anaesthetist" << setw(25) << "On Call" << endl;
					cout << setw(20) << "Dr. Sarwar Gondal" << setw(25) << "Anaesthetist" << setw(25) << "On Call" << endl;
					cout << setw(20) << "Dr. Naeem Ali" << setw(25) << "Anaesthetist" << setw(25) << "On Call" << endl;
					cout << setw(20) << "Dr. Maj. Bashir" << setw(25) << "Anaesthetist" << setw(25) << "On Call" << endl;
					cout << setw(20) << "Dr. Shahid Ali" << setw(25) << "Anaesthetist" << setw(25) << "On Call" << endl;
					cout << setw(20) << "Dr. Shams Ud Din" << setw(25) << "Anaesthetist" << setw(25) << "On Call" << endl; cout << "\n";
					cout << "\t\t"; repchar(); break;

				case'6': system("color A");
					cout << setw(20) << "Doctor's Name" << setw(25) << "Speciality" << setw(25) << "Timings" << endl;
					cout << setw(20) << "Dr. M. Tahir" << setw(25) << "Paediatrician" << setw(25) << "5pm to 6:30pm" << endl;
					cout << setw(20) << "Dr.Col. G.Hussain" << setw(25) << "Paediatrician" << setw(25) << "6:30pm to 8pm" << endl;
					cout << setw(20) << "Dr.Col.Aftab Zia" << setw(25) << "Paediatrician" << setw(25) << "10am to 2pm" << endl; cout << "\n";
					cout << "\t\t"; repchar(); break;

				case'7': system("color A");
					cout << setw(20) << "Doctor's Name" << setw(25) << "Speciality" << setw(25) << "Timings" << endl;
					cout << setw(20) << "Dr. Basharat Khan" << setw(25) << "Urologist" << setw(25) << "6:30pm to 8pm" << endl;
					cout << setw(20) << "Dr. Nauman Nasir" << setw(25) << "Orthodontist" << setw(25) << "On Call" << endl;
					cout << setw(20) << "Dr. Zulfiqar Ali" << setw(25) << "Consultant Nephrologist" << setw(25) << "On Call" << endl;
					cout << setw(20) << "Dr. Farid A. Minhas" << setw(25) << "Consultant Psychiatrist" << setw(25) << "On Call" << endl;
					cout << setw(20) << "Ms. Fouzia Manzo" << setw(25) << "Clinical Psychologist" << setw(25) << "11am to 12pm" << endl;
					cout << setw(20) << "Dr. Syed Alam Shah" << setw(25) << "Cardiologist" << setw(25) << "5pm to 6pm" << endl;
					cout << setw(20) << "Brig.Dr.M.Sarwar" << setw(25) << "Gastroentrologist" << setw(25) << "10am to 2pm" << endl;
					cout << setw(20) << "Dr.Fahmeeda Akhtar" << setw(25) << "Radiologist&Sonologist" << setw(25) << "6:30pm to 9pm" << endl;
					cout << setw(20) << "Dr.Khashfa Hussain" << setw(25) << "Sonologist" << setw(25) << "5pm to 6:30pm" << endl;
					cout << setw(20) << "Dr. Rifat Ara" << setw(25) << "Sonologist" << setw(25) << "10am to 1pm" << endl;
					cout << setw(20) << "Mrs. Sheeba George" << setw(25) << "Nutritionist" << setw(25) << "3pm to 5pm " << endl; cout << "\n";
					cout << "\t\t"; repchar(); break;

				default: system("color C");
					cout << "\t\t***Inadequate input***\n";
				}
				cout << "\nD0 u want another review of our doctors? (y/n):";
				cin >> ch; cout << "\n";
			} while (ch != 'n' && ch != 'N');
		}

		else if (choice == 3)
		{
			system("color B");
			cout << "\t\t\t"; repchar('=', 30);
			cout << "\t\t\t   ***MEET OUR NURSES***" << endl;
			cout << "\t\t\t"; repchar('=', 30); cout << "\n\n";
			char op;
			cout << "\t\t\t   1=1st SHIFT (7am to 3am)\n";
			cout << "\t\t\t   2=2nd SHIFT(3pm to 11pm)\n";
			cout << "\t\t\t   3=3rd SHIFT (12am to 7am)\n\n\n";

			do
			{
				cout << "We have three catagories of nurses occurding to their work shifts.";
				cout << "Enter your choice to check nurses:";
				cin >> op;

				switch (op)
				{
				case'1': system("color B");
					cout << "\t\t***1st SHIFT (7am to 3am)***\n\n" << endl;
					cout << "NAME             QUALIFICATION" << endl;
					cout << "Sana aali        NN, BSN, OCN" << endl;
					cout << "Danial Farooqi   RN, BSN" << endl;
					cout << "Tatheer Fatima   RN, BSN" << endl;
					cout << "Zurnab Shafiq    RN, BSN, C-63,Nuro ICU" << endl;
					cout << "Rubina Basheer   RN, MSN" << endl;
					cout << "Sabahat Khatoon  RN, MSN, CPHQ, NE, ABC" << endl;
					cout << "Razia Ahmed      RN,BSN,ADN" << endl;
					cout << "Maryam Rahman    NCLEX-RN" << endl;
					cout << "Zunair M. Bhutta BScN" << endl;
					cout << "Hameeda Baloch   Diploma in General Nursing " << endl;
					cout << "Sumera Riaz      Diploma in Midwifery" << endl;
					cout << "Ghazal Ijaz      Baccalaureate Degree in Generic Nursing (BScN Generic)" << endl;
					cout << "Ehsaan khan      Diploma in Oncology/Cancer Nursing " << endl;
					cout << "Zakia Rao        LHV" << endl;
					cout << "Saba Asif        NN, BSN, OCN" << endl;
					cout << "Sumera Niaz      NN, BSN, OCN" << endl;
					cout << "Rashda Rasheed   NCLEX-RN" << endl;
					cout << "Gull Noreen      NN, BSN, OCN" << endl;
					cout << "Maryam Rabbani   RN, BSN" << endl;
					cout << "Haleema Shah     RN, BSN" << endl;
					cout << "Areeb Gul        RN, BSN" << endl; cout << "\n";
					cout << "\t\t"; repchar(); cout << "\n\n"; break;

				case'2': system("color B");
					cout << "\t\t***2nd SHIFT(3pm to 11pm)***\n\n" << endl;
					cout << "NAME             QUALIFICATION" << endl;
					cout << "Abeeha Ahmed     NCLEX-RN" << endl;
					cout << "Sana Naseem      NCLEX-RN" << endl;
					cout << "Ikra Khan        Diploma in General Nursing" << endl;
					cout << "Areeba Sami      NCLEX-RN" << endl;
					cout << "Baseerat Malik   NCLEX-RN" << endl;
					cout << "M. Suleman       Diploma in General Nursing" << endl;
					cout << "Zoya Azam        Diploma in General Nursing" << endl;
					cout << "Rabia Tasleem    NCLEX-RN" << endl;
					cout << "Anum Shahid      NCLEX-RN" << endl;
					cout << "Aliza Malik      Baccalaureate Degree in Generic Nursing (BScN Generic)" << endl;
					cout << "Bilal Khan       NCLEX-RN" << endl;
					cout << "Natasha Raheel   NCLEX-RN" << endl;
					cout << "Alishpa Ahmed    Diploma in Oncology/Cancer Nursing" << endl;
					cout << "AkRam Khan       Diploma in Oncology/Cancer Nursing" << endl; cout << "\n";
					cout << "\t\t"; repchar(); cout << "\n\n"; break;

				case'3': system("color B");
					cout << "\t\t***3rd SHIFT (12am to 7am)***\n\n" << endl;
					cout << "NAME             QUALIFICATION" << endl;
					cout << "Amna Khizar      Baccalaureate Degree in Generic Nursing (BScN Generic)" << endl;
					cout << "Saima Omer       Diploma in Oncology/Cancer Nursing" << endl;
					cout << "Meerab Shehbaz   NCLEX-RN" << endl;
					cout << "Saima Iqbal      ZNCLEX-RN" << endl;
					cout << "Zeenat Ashiq     Diploma in Oncology/Cancer Nursing" << endl;
					cout << "Shahbano         Diploma in Oncology/Cancer Nursing" << endl;
					cout << "G.M. Ali         Diploma in Oncology/Cancer Nursing" << endl;
					cout << "Zumurad Usman    Diploma in Oncology/Cancer Nursing" << endl;
					cout << "Sher Khan        LHV" << endl;
					cout << "Naseem Burhan    LHV" << endl;
					cout << "Ifra Saeed       LHV" << endl;
					cout << "Sundus Sayyab    LHV" << endl;
					cout << "Hiba Naveed      LHV" << endl;
					cout << "Fiza Waqas       LHV" << endl;
					cout << "Ghanwa Javed     LHV" << endl;
					cout << "Shahrukh Khan    LHV" << endl;
					cout << "Mona Kabir       RN, BSN, C-63,Nuro ICU" << endl;
					cout << "Laila Butt       RN, BSN, C-63,Nuro ICU" << endl;
					cout << "Samra Talha      RN, BSN, C-63,Nuro ICU" << endl;
					cout << "Iqra Iqbal       RN, BSN, C-63,Nuro ICU" << endl; cout << "\n";
					cout << "\t\t"; repchar(); cout << "\n"; break;

				default: system("color C");
					cout << "\t\t***Inadequate input***\n";
				}
				cout << "D0 u want to review the info. about nursing staff? (y/n):";
				cin >> ch; cout << "\n";
			} while (ch != 'n' && ch != 'N');
		}
		else if (choice == 4)
		{
			do
			{
				system("color 9");
				cout << "\t\t\t"; repchar('=', 30);
				cout << "\t\t\t      ***WARDs IN MH***\n";
				cout << "\t\t\t"; repchar('=', 30); cout << "\n";
				cout << "\t\t *Cardiac Care Unit\n";
				cout << "\t\t *Delivery Unit / Labour Ward\n";
				cout << "\t\t *Emergency Assessment Unit\n";
				cout << "\t\t *High Dependency Unit / Intensive Care Unit\n";
				cout << "\t\t *Observation Unit\n";
				cout << "\t\t *Children Ward\n";
				cout << "\t\t *Stroke Unit\n";
				cout << "\t\t *Adult Ward\n";
				cout << "\t\t *Surgical Day Care Unit\n";
				cout << "\t\t *Emergency department\n";
				cout << "\t\t *Cardiology\n";
				cout << "\t\t *Intensive care unit\n";
				cout << "\t\t *Pediatric intensive care unit\n";
				cout << "\t\t *Neonatal intensive care unit\n";
				cout << "\t\t *Cardiovascular intensive care unit\n";
				cout << "\t\t *Neurology\n";
				cout << "\t\t *Oncology\n";
				cout << "\t\t *Obstetrics and gynecology\n";
				cout << "\t\t *medical records departments\n";
				cout << "\t\t *radiology\n";
				cout << "\t\t *pathology\n\n";
				cout << "\nD0 u want to review the info. about accomodation? (y/n):";
				cin >> ch; cout << "\n";
			} while (ch != 'n' && ch != 'N');
		}
		else if (choice == 5)
		{
			do
			{
				char name[30];
				char sex[30];
				char age[3];
				char marital_status[30];
				char disease[30];
				char phn[30];
				char address[300];
				char data[1];
				system("color D");
				cout << "\t\t\t"; repchar('=', 30);
				cout << "\t\t\t     ***PATIENT DATA***\n";
				gets_s(data); cout << "\t\t\t"; repchar('=', 30); cout << "\n\n";
				cout << "For hospital requirement u need to provide following information.\n\n";

				cout << "Enter the name of patient:";
				gets_s(name); cout << "\n";

				cout << "Enter the age of patient:";
				gets_s(age); cout << "\n";

				cout << "Enter the sex of patient:";
				gets_s(sex); cout << "\n";

				cout << "Enter the disease of patient:";
				gets_s(disease); cout << "\n";

				cout << "Enter the marital status of patient:";
				gets_s(marital_status); cout << "\n";

				cout << "Enter the phone number of patient:";
				gets_s(phn); cout << "\n";

				cout << "Enter the address of patient:";
				gets_s(address); cout << "\n";
				//time_t
					//now = time(0);// convert now to string form
				//char* dt = ctime(&now);
			    //cout << "Your time of checkup and date: " << dt << endl; cout << "\n\n";

				cout << "\t\t"; repchar('=', 38);
				cout << "\t\t     ***MENU FOR DOCTERS'S FEE*** \n";
				cout << "\t\t"; repchar('=', 38); cout << "\n";
				cout << "\t\t  1=Surgon's fee is 1500\n";
				cout << "\t\t  2=Gynaecologist's fee is 1000\n";
				cout << "\t\t  3=Physician's fee is 400\n";
				cout << "\t\t  4=Anaesthetist's fee is 600\n";
				cout << "\t\t  5=Paediatrician's fee is 200\n";
				cout << "\t\t  6=ENT,EYE,SKIN Specialist's fee is 500\n";
				cout << "\t\t  7= Other Consultant's fee is 300\n\n"; cout << "\n\n";
				int choice;
				cout << "Which docter has treated you? ";
				cin >> choice; cout << "\n";
				cout << "\t"; repchar('-', 30);
				if (choice == 1){
					cout << "\t      UR CURRENT BILL=1500      \n";
				}
				else if (choice == 2){
					cout << "\t      UR CURRENT BILL=1000      \n";
				}
				else if (choice == 3){
					cout << "\t      UR CURRENT BILL=400      \n";
				}
				else if (choice == 4){
					cout << "\t      UR CURRENT BILL=600      \n";
				}
				else if (choice == 5){
					cout << "\t      UR CURRENT BILL=200      \n";
				}
				else if (choice == 6){
					cout << "\t      UR CURRENT BILL=500      \n";
				}
				else if (choice == 7){
					cout << "\t      UR CURRENT BILL=300      \n";
				}
				else{
					system("color C");
					cout << "\t\t***Inadequate input***\n";
				}
				cout << "\t"; repchar('-', 30); cout << "\n\n";

				cout << "Is there any other patient for checkup? (y/n):";
				cin >> ch;
				cout << "\n";
			} while (ch != 'n' && ch != 'N');
			system("color 6");
			cout << "\t\t\t***Thank You***\n";
		}
		else if (choice == 6)
		{
			char namee[30];
			char sex[30];
			char marital_status[30];
			char diseasee[30];
			char phn[30];
			char address[300];
			char data[1];
			cout << "\t\t\t"; repchar('=', 30);
			system("color D");
			cout << "\t\t\t     ***PATIENT DATA***\n";
			gets_s(data); cout << "\t\t\t"; repchar('=', 30); cout << "\n\n";

			cout << "Enter the name of patient:";
			gets_s(namee); cout << "\n";

			cout << "Enter the disease of patient:";
			gets_s(diseasee); cout << "\n";

			cout << "Enter the sex of patient:";
			gets_s(sex); cout << "\n";

			cout << "Enter the marital status of patient:";
			gets_s(marital_status); cout << "\n";

			cout << "Enter the phone number of patient:";
			gets_s(phn); cout << "\n";

			cout << "Enter the address of patient:";
			gets_s(address); cout << "\n";

			int age;
			cout << "Enter the age of patient:";
			cin >> age; cout << "\n";
			if (age <= 12)
			{
				cout << "\t***U are admitted in children ward***\n";
			}
			else if (age>12)
			{
				cout << "\t***U are admitted in adults ward***\n";
			}

			//time_t
				//now = time(0);
			//char* dt = ctime(&now); cout << "\n";
			//cout << "Your time of checkup and date: " << dt << endl; cout << "\n\n";

			cout << "\t\t"; repchar('=', 30);
			cout << "\t\t    ***MENU FOR CHARGES*** \n";
			cout << "\t\t"; repchar('=', 30); cout << "\n";

			cout << "\t\t  Lab charge is 400\n";
			cout << "\t\t  Nursing charge is 300\n";
			cout << "\t\t  Ward charge per day is 200\n";
			cout << "\t\t  Health card's charge is 100\n";
			cout << "\t\t  Operation charge is 60,000\n";
			cout << "\t\t  Docter fee is 800\n"; cout << "\n\n";
			int sum, n, totaal, bil;
			cout << "Tell the number of days:";
			cin >> n;
			sum = 400 + 300 + 100 + 800;
			totaal = 200 * n;
			bil = sum + totaal;

			cout << "\t"; repchar('-', 30);;
			cout << "\t          UR BILL=" << bil << "\n";
			cout << "\t"; repchar('-', 30); cout << "\n\n";
			char anss;
			cout << "Have you undergone operation? (y/n):";
			cin >> anss;
			int total;
			if (anss == 'y' || anss == 'Y')
			{
				total = bil + 60000;
				cout << "\t"; repchar('-', 30);
				cout << "\t       Ur new bill is:" << total << "\n";
				cout << "\t"; repchar('-', 30);
			}
		}
		else if (choice == 7)
		{
			do
			{
				char name[30]; system("color 8");
				cout << "\t\t\t"; repchar('=', 30);
				cout << "\t\t\t   ***PATIENT'S RECORD***" << endl;
				cout << "\t\t\t"; repchar('=', 30); cout << "\n\n";
				cout << "FOLLOWING IS THE RECORD OF PATIENTS ADMITTED IN LAST MONTH\n\n";
				cout << "PATIENT'S NAME     AGE(Y)   DISEASE             DATE OF ADMISSN AND DISCHRGE" << endl;
				cout << "SABAHAT KHAN          19    Acne                       01 to 03-12-12" << endl;
				cout << "BUSHRA SHABBIR        34    Adenoma                    01 to 07-12-12" << endl;
				cout << "AHMED KHAN            58    AIDS                       01 to 31-12-12" << endl;
				cout << "RUBY GOARJE           26    Alcoholichepatitis         02 to 15-12-12" << endl;
				cout << "BASEERAT MALIK        24    Allergy                    03 to 06-12-12" << endl;
				cout << "GUL PARO              32    Alopecia                   03 to 15-12-12" << endl;
				cout << "BINISH ZAHRA          29    Amblyopia                  03 to 08-12-12" << endl;
				cout << "SAIM BHUTTI           36    Anemia                     04 to 29-12-12" << endl;
				cout << "HIRA ADIL             16    Anthrax                    04 to 19-12-12" << endl;
				cout << "QURATUL AIN           12    Appendicitis               04 to 17-12-12" << endl;
				cout << "WASEEM CHUGHTAI       04    Aseptic meningitis         05 to 19-12-12" << endl;
				cout << "EMAN ALI KHAN         18    Asthma                     05 to 09-12-12" << endl;
				cout << "RUHAN SHAH            20    Athetosis                  06 to 11-12-12" << endl;
				cout << "TASLEEM RAZA          52    Bacterial meningitis       06 to 14-12-12" << endl;
				cout << "YAMEEN BUTT           34    Breast cancer              06 to 30-12-12" << endl;
				cout << "UMER ASAD             45    Bronchitis                 06 to 18-12-12" << endl;
				cout << "IMRAN AHMED           31    Campylobacter infection    07 to 12-12-12" << endl;
				cout << "OMER SHEIKH           49    Cancer                     08 to date" << endl;
				cout << "PAKIZA JABEEN         08    Chickenpox                 08 to 20-12-12" << endl;
				cout << "ALIYA AHMED AALI      15    Cholera                    08 to 18-12-12" << endl;
				cout << "SUMERA BIBI           39    Chronic fatigue syndrome   08 to date" << endl;
				cout << "DANISH HAQ            40    Rhythm sleep disorder      09 of 18-12-12" << endl;
				cout << "FAIQ GILL             11    Common cold                10 to 17-12-12" << endl;
				cout << "GUL NOREEN            47    Congestive heart disease   10 to date" << endl;
				cout << "HARISS RIAZ           62    Coronary heart disease     11 to date" << endl;
				cout << "JASIM IQBAL           21    Dengue                     11 to date" << endl;
				cout << "KASIM SHEKH           19    Diphtheria                 12 to 31-12-12" << endl;
				cout << "LAILA NAZEER          06    Dehydration                12 to 25-12-12" << endl;
				cout << "ZAINAB AMJAD          20    Ear infection              12 to 19-12-12" << endl;
				cout << "VARDA GHYOOR          56    Epilepsy                   13 to 29-12-12" << endl;
				cout << "BISMILLAH BIBI        79    Erectile dysfunction       13 to 30-12-12" << endl;
				cout << "SANIA MIRZA           90    Gastroenteritis            13 to 18-12-12" << endl;
				cout << "NAEEM MUGHAL          42    Goitre                     14 to 26-12-12" << endl;
				cout << "MAJEED AHMED          58    Heart disease              14 to date" << endl;
				cout << "ABDUL-QYOOM GHORI     38    Hepatitis                  15 to date" << endl;
				cout << "WAJID SUNAAR          32    Hepatitis B                15 to date" << endl;
				cout << "ESHA JASIM            42    Hepatitis C                16 to date" << endl;
				cout << "RAHEEL SADIQ          46    Hepatitis D                16 to date" << endl;
				cout << "TAHIR KHAN            51    Hepatitis E                17 to date" << endl;
				cout << "YASIR FAYAZ           10    Childhood Cancer           18 to date " << endl;
				cout << "GHANWA SURFRAZ        47    HIV                        18 to date" << endl;
				cout << "HAREEM BALOCH         28    Infertility                19 to 26-12-12" << endl;
				cout << "JAMEEL SEN            17    Influenza                  19 to 28-12-12" << endl;
				cout << "KOMAL KAYYANI         15    Iron-deficiency anemia     20 to 26-12-12" << endl;
				cout << "FAIZAAN BIBI          48    Irritable bowel syndrome   20 to date" << endl;
				cout << "ZUBAIDA KHATOON       56    Ignious Syndrome           21 to date" << endl;
				cout << "FEHMIDA YOUSAF        49    Leprosy                    21 to 31-12-12" << endl;
				cout << "GAZAL BHUTTA          35    Lung cancer                21 to date" << endl;
				cout << "KHANSA KHARAL         14    Malaria                    22 to date" << endl;
				cout << "SHEREEN  KHARAL       07    Measles                    22 to 31-12-12" << endl;
				cout << "DIPIKA PADOKON        67    Metastatic cancer          23 to date" << endl;
				cout << "JAVED IQBAL           05    Mumps                      23 to 30-12-12" << endl;
				cout << "GHULAM MUHAMMAD       25    Muscular dystrophy         23 to 29-12-12" << endl;
				cout << "BASIT  ALI NAWAZISH   35    Morquio Syndrome           24 to date" << endl;
				cout << "HANAN ALI ABBASI      49    Night blindness            24 to 30-12-12" << endl;
				cout << "ALI MION NAWAZISH     30    Paratyphoid fever          25 to date" << endl;
				cout << "MARYAM REHMAN         29    Parkinson's disease        25 to date" << endl;
				cout << "AYESHA TAHIR          24    Periodontal disease        26 to date" << endl;
				cout << "FASEEH REHMAN         10    Plague                     26 to 29-12-12" << endl;
				cout << "ZAIN YOUNAS           07    Rickets                    27 to date" << endl;
				cout << "KANWAL ZAHRA          23    Rift Valley fever          27 to date" << endl;
				cout << "MUHAMMAD AHMED        26    Scarlet fever              27 to date" << endl;
				cout << "KASIM YAR TIWANA      06    Smallpox                   28 to date" << endl;
				cout << "URWA BASHIR           44    Stevens-Johnson syndrome   28 to date" << endl;
				cout << "EHSAAN KHAN           40    Stomach flu                28 to date" << endl;
				cout << "MASAB ZAIN            53    Stomach ulcers             29 to date" << endl;
				cout << "ZUNAIR ALI            33    Swine influenza            29 to date" << endl;
				cout << "MUQADUSS KHAN         17    Tennis elbow               29 to date" << endl;
				cout << "MUHAMMAH AYAN         22    Tetanus                    29 to 31-12-12" << endl;
				cout << "M. ABDUL JABBAR       66    Tooth decay                31 to 01-01-13" << endl;
				cout << "ZIA JATHOL            63    Toxic shock syndrome       31 to date" << endl;
				cout << "JAWERIA MALIK         77    Tuberculosis               31 to date" << endl;
				cout << "UROOJ NAZ             30    Typhoid fever              31 to date" << endl;
				cout << "KANWAL BINA           29    Typhus                     01 to date" << endl;
				cout << "NAZ PRACHA            40    Ulcers                     01 to date" << endl;
				cout << "KASHIF MEHMOOD        62    Viral fever                01 to date" << endl;
				cout << "PARVEZ RAO            55    Yellow  fever              01 to date" << endl;
				puts(name);
				cout << "\nD0 u want to review the patient's record? (y/n):";
				cin >> ch; cout << "\n";
			} while (ch != 'n' && ch != 'N');
		}
		else if (choice == 8);
		else{
			system("color C");
			cout << "\t\t***Inadquate input***\n";
		}
		system("color 5");
		cout << "\nD0 u want to revisit the main menu? (y/n):";
		cin >> ch;
		cout << "\n";
	} while (ch != 'n' && ch != 'N');
	{
		system("color D");
		cout << "OUR MOTTO IS TO PROVIDE BETTER HEALTH FACILITIES TO OUR PATIENTS.";
		cout << "THANKS FOR VISITING THE HOSPITAL.WISHING U BEST OF HEALTH.\n\n";
		cout << "\t\t     ***HEALTHY PEOPLE HEALTHY PAKISTAN***\n";
	}
	system("PAUSE");
	return 0;
}
void repchar(char ch, int n)
{
	for (int j = 0; j<n; j++)
		cout << ch;
	cout << endl;
}
