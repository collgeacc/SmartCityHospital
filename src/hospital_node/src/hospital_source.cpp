// example_source.cpp - EXAMPLE DOMAIN CLASSES (replace with your own hierarchy)
#include "hospital_node/hospital_source.hpp"

#include <memory>

// #include "smart_city_interfaces/msg/emergency_alert.hpp"

namespace hospital_node
{
Hospital::Hospital(){
  beds_total = 1000;
  beds_available = 900;
  icu_available = 100;
  ambulances_available = 20;
  capacity_state = "NORMAL";
  diversion_active = false;
}

void Hospital::setBedsTotal(int beds){
  beds_total = beds;
}

int Hospital::getBedsTotal(){
  return beds_total;
}

void Hospital::setBedsAvailable(int beds){
  beds_available = beds;
}

int Hospital::getBedsAvailable(){
  return beds_available;
}

void Hospital::setIcuAvailable(int icu){
  icu_available = icu;
}

int Hospital::getIcuAvailable(){
  return icu_available;
}

void Hospital::setAmbulancesAvailable(int amount){
  ambulances_available = amount;
}
int Hospital::getAmbulancesAvailable(){
  return ambulances_available;
}

void Hospital::setCapacityState(std::string state){
  capacity_state = state;
}

std::string Hospital::getCapacityState(){
  return capacity_state;
}

void Hospital::setDiversion(bool diversion){
  diversion_active = diversion;
}

bool Hospital::getDiversion(){
  return diversion_active;
}

  // using EmergencyAlert = smart_city_interfaces::msg::EmergencyAlert;

Ward EmergencyPatient::requiredWard() const
{
  return FIRE;
}

int EmergencyPatient::expectedStayMinutes() const
{
  return 3;
}

int EmergencyPatient::priority() const
{
  return 2;
}

Ward CardiacPatient::requiredWard() const
{
  return MEDICAL;
}

int CardiacPatient::expectedStayMinutes() const
{
  return 2;
}

int CardiacPatient::priority() const
{
  return 1;
}

Ward GeneralPatient::requiredWard() const
{
  return GENARAL;
}

int GeneralPatient::expectedStayMinutes() const
{
  return 1;
}

int GeneralPatient::priority() const
{
  return 3;
}
}  // namespace hospital_node