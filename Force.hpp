#ifndef DEF_ForceExerceSurAvion
#define DEF_ForceExerceSurAvion

#include <iostream>
#include <string>

class ForceExerceSurAvion
{
    public:
    //constructeur
    ForceExerceSurAvion();
    //calcule des 4 force par rapport au temp
    void calculer(double gaz, double maxPousse, double masse, double vitesse, double tangage);
    
    //pour que l'avion puisse lire les quatres resultat et calculer la vitesse , les positions
    double getPortance() const;
    double getPoids() const;
    double getResistanceAir() const;
    double getPousse() const;
    private:
    //portance
    double m_portance;
    double m_poid;
    double m_resistanceAir;
    double m_pousse;
};
#endif