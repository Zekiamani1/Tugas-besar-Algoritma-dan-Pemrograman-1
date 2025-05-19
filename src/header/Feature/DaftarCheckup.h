#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../ADT/queue.h"
#include "../ADT/matrix.h"
boolean validatePositiveNumber(float value, const char* fieldName);
boolean validateBloodPressure(int sistol, int diastol);
void inputMedicalData(user *pasien);
void daftar_checkup(Matrix *dokterList, user *currentUser);