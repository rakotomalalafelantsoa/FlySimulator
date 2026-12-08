#ifndef DEF_Avion
#define DEF_Avion

#include <iostream>
#include <string>
#include "Force.hpp"

class Avion
{
    public:
    //constructeur
    Avion();
    Avion(std::string name, double maxPousse, double masse, double kerozene);
    
    //pour modifier les valeur des attributs
    //mets m_gaz entre 0.0(minimum) et 1.0(maximum) 
    void reglerGaz(double gaz);
    //pour augmenter ou reduire la variable m_tangage
    void inclinerNez(double angle);
    //pour mettre a jour m_force, m_x ,m_yet m_kerozene en fonction du temps
    void mettreAJour(double dt);
    //afficher m_x , m_y et m_kerozene restant
    void afficherEtat() const;


    private:
    //variable inchangeable a l'avion , propre a chaque avion
    std::string m_name;
    double m_maxPousse;
    double m_masse;

 //le kerozene dans l'avion
    double m_kerozene;
    //pour accelerer
    double m_gaz;
    //vitesse de l'avion a chaque instant
    double m_vitesse;
    double m_vitesseVerticale;
    
    //angle du nez
    double m_tangage;

    //position de l'avion
    double m_x;
    double m_y;
  

    // Composition : l'avion possède son propre bilan des forces
    ForceExerceSurAvion m_forces;

};
#endif