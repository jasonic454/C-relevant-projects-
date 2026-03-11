#include "CStudent.h"


CStudent::CStudent(void)
{
	m_Name = "";
	m_Assessment = 0;
	m_Exam = 0;

}


CStudent::CStudent(string name)
{
	m_Name = name;
	m_Assessment = 0;
	m_Exam = 0;

}



CStudent::CStudent(string name, int assessment, int exam)
{
	m_Name = name;
	m_Assessment = assessment;
	m_Exam = exam;
}


void CStudent::SetAssessment(int mark)
{
	m_Assessment = mark;
}

void CStudent::SetExam(int mark)
{
	m_Exam = mark;
}

string CStudent::GetName(void)
{
	return m_Name;
}

int CStudent::GetAssessment(void)
{
	return m_Assessment;
}

int CStudent::GetExam(void)
{
	return m_Exam;
}

bool CStudent::HasName(string name)
{
	if (m_Name == name)
		return true;
	else
		return false;
}







bool CStudent::IsAPass(void)
{
	int total;
	total = m_Assessment + m_Exam;

	if ((m_Assessment >= 15) && (m_Exam >= 15))
	{
		if (total >= 40)
			return true;

	}//end if
	return false;
}//end IsAPass function










string CStudent::GetGrade(void)
{
	int total;
	total = m_Assessment + m_Exam;

	if (IsAPass() == true) //process the mark
	{
		if (total >= 70) //mark 70 or more
			return "H1";
		else if (total >= 60) // 60 - 69
			return "H2.1";
		else if (total >= 50) // 50 - 59
			return "H2.2";
		else // 40 - 49
			return "PASS";

	}//end if
	return "FAIL";
}//end GetGrade function

