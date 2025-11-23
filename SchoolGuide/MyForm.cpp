#include "RozkladDzvinkiv.h"
#include "Event.h"
#include "MedicalAndBiologicalPhysics.h"
#include "MedicalBiology.h"
#include "MedicalAndBiologicalPhysics.h"
#include "MedicinalChemistry.h"
#include "MyForm.h"
#include <Windows.h>

using namespace SchoolGuide;


[STAThreadAttribute]
int main() 
{
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);
    Application::Run(gcnew MyForm());
    return 0;
}