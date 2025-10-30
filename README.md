
# 🧮 Héritage multiple

## 📘 Description

Ce document regroupe plusieurs projets C++ illustrant des concepts avancés de la programmation orientée objet :

- Héritage multiple et virtuel

- Résolution d’ambiguïtés

- Polymorphisme et surcharge

- Modélisation de rôles et de systèmes hybrides

## 📂 Project Structure
````
projets/
├── EmployePolyvalent/
│   └── EmployePolyvalent.cpp
├── InformationsEnseignantChercheur/
│   └── InformationsEnseignantChercheur.cpp
├── SystemeUtilisateursAvance/
│   └── SystemeUtilisateursAvance.cpp
├── VehiculeHybride/
│   └── VehiculeHybride.cpp
└── README.md
````


## ⚙️ Features

### **1.** EmployePolyvalent – Double compétence salariale
Classe Technicien :

- Attribut salaire

- Méthode afficherSalaire() affiche le salaire du technicien

Classe Comptable :

- Attribut salaire

- Méthode afficherSalaire() affiche le salaire du comptable

Classe EmployePolyvalent :

- Hérite de Technicien et Comptable

- Constructeur initialise les deux salaires

- Méthode afficherSalaire() appelle explicitement les deux méthodes héritées

main :

- Crée un employé polyvalent avec deux salaires

- Affiche les deux salaires séparément


### **2.** EnseignantChercheur – Identité académique combinée
Classe Personne :

- Attributs nom, prenom

- Méthode afficher() affiche les informations personnelles

Classe Chercher :

- Attribut domainRecherch

- Méthode afficher() affiche le domaine de recherche

Classe EnseignantChercheur :

- Hérite de Personne et Chercher

- Constructeur initialise les trois attributs

- Méthode afficher() combine les deux identités

Classe main :

- Crée un enseignant-chercheur

- Affiche les informations combinées et séparées

### **3.** SuperUtilisateur – Gestion des rôles et menu interactif
Classe Utilisateur :

- Attributs id, login

- Méthode virtuelle afficherInfos()

Classe Administrateur :

- Attribut droitsAcces

- Méthode gererSysteme()

- Redéfinit afficherInfos()

Classe Moderateur :

- Attribut niveauModeration

- Méthode modererContenu()

- Redéfinit afficherInfos()

Classe SuperUtilisateur :

- Hérite virtuellement de Utilisateur, et concrètement de Administrateur et Moderateur

- Redéfinit afficherInfos() pour fusionner les rôles

- Méthode gererSystemeEtModerer() combine les deux actions

Classe main :

- Menu interactif pour créer, afficher, gérer et modérer un super-utilisateur

- Utilise des pointeurs et des conditions dynamiques

### **4.** VehiculeHybride – Fusion énergétique thermique/électrique
Classe Vehicule :

- Attributs marque, model

- Méthode afficherCaracteristiques() affiche les deux

Classe Thermique :

- Attribut consommationCarburant

- Redéfinit afficherCaracteristiques()

Classe Electrique :

- Attribut autonomieBatterie

- Redéfinit afficherCaracteristiques()

Classe Hybride :

- Hérite virtuellement de Vehicule, et concrètement de Thermique et Electrique

- Redéfinit afficherCaracteristiques() pour fusionner les deux sources d’énergie

Classe main :

- Crée un véhicule hybride

- Affiche les caractéristiques combinées
## 🖥️ Example Execution


###  Informations d’un Enseignant Chercheur :
- <img width="480" height="504" alt="image" src="https://github.com/user-attachments/assets/907cef58-df20-4473-a68f-7bcebf2adcf6" />
### Employé Polyvalent : 
- <img width="480" height="504" alt="image" src="https://github.com/user-attachments/assets/345c9235-ec09-498d-b39e-718ee99aac0d" />
###  Système d’Utilisateurs Avancé :
##### Choix = 1 :
- <img width="480" height="504" alt="image" src="https://github.com/user-attachments/assets/eec924cb-05ca-47ee-bbbd-beded985a944" />
##### Choix = 2 :
- <img width="480" height="504" alt="image" src="https://github.com/user-attachments/assets/3ea1b218-f347-42d9-993f-e6c54d8e6772" />
##### Choix = 3 ou 4 ou 5:
- <img width="480" height="504" alt="image" src="https://github.com/user-attachments/assets/946f21c6-a80f-47be-a297-51ed2548b71e" />
##### Choix = 0 :
- <img width="480" height="504" alt="image" src="https://github.com/user-attachments/assets/6896af3e-aff4-4d73-bba5-b56d743466ee" />
### Véhicule Hybride :
- <img width="480" height="504" alt="image" src="https://github.com/user-attachments/assets/04b058e7-0bc1-4db6-9810-3ff552965e89" />
## 💡 Concepts Practiced

- Héritage multiple et résolution d’ambiguïtés

- Héritage virtuel pour éviter la duplication

- Redéfinition de méthodes et appels explicites

- Modélisation de rôles complexes et hybrides

## 🧑‍💻 Author

- 👤 Agouram Hassan
- 🏫 Programmation orientée objet : C++
- 🎓 Instructor	Mr.LACHGAR
- 📅 30	October 2025
