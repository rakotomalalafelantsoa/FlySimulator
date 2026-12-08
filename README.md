# Simulateur de Vol (C++ / POO)

Projet personnel d'ingénierie logicielle et de simulation aéronautique développé en C++ orienté objet. L'objectif à long terme est de faire évoluer ce simulateur tout au long de mon cursus en génie informatique (*Bilgisayar Mühendisliği*).

## État actuel du projet (v0.1 — Architecture définie, en pause)
L'architecture orientée objet de base (en 2D : axes longitudinal et vertical) est posée et séparée de tout moteur graphique :
- **`Force.hpp` (`ForceExerceSurAvion`) :** Déclaration de la classe responsable du calcul des 4 forces aérodynamiques (poussée, résistance de l'air, poids et portance) et de leurs accesseurs (`getters`).
- **`Avion.hpp` (`Avion`) :** Déclaration de la classe gérant l'état de l'appareil (vitesse, kérosène, tangage, position `m_x`/`m_y`), les commandes du pilote (`reglerGaz`, `inclinerNez`) et la composition avec `ForceExerceSurAvion`.


## Structure actuelle des fichiers
```text
.
├── Avion.hpp     # Déclaration de la classe Avion
├── Force.hpp     # Déclaration de la classe ForceExerceSurAvion
└── README.md     # Documentation du projet

##Prochaine etapes

Phase 1 : 
    *Implémentation du moteur physique[ ] 
    Créer Force.cpp : 
        -coder le constructeur, 
        -la méthode calculer() (poussée, traînée, poids, portance et gestion du décrochage) 
        -les 4 getters.[ ]
    Créer Avion.cpp : 
        -coder les constructeurs,
        -les sécurités sur les commandes (reglerGaz, inclinerNez) -la méthode mettreAJour(double dt) (consommation de kérosène,
        -accélérations $F = m \cdot a$, 
        -mise à jour de m_x et m_y, contact au sol).
Phase 2 : Validation en ligne de commande[ ] 
    *Créer un fichier main.cpp de test avec une boucle temporelle (dt).[ ] 
    *Simuler un scénario complet (accélération sur piste, rotation du nez, décollage et palier) en affichant les données via afficherEtat().[ ] 
    *Ajuster les coefficients aérodynamiques pour obtenir un comportement réaliste.
Phase 3 : Rendu graphique et pilotage (Raylib)[ ] 
    *Installer et lier la bibliothèque Raylib au projet.[ ] Afficher une scène visuelle (piste, ciel, sol et modèle d'avion relié à m_x, m_y et m_tangage).[ ]
    * Relier les commandes au clavier en temps réel (augmentation/réduction progressive des gaz, contrôle du tangage).[ ] Ajouter un tableau de bord (HUD) : compteur de vitesse (km/h), altimètre, jauge de kérosène et alerte de décrochage.