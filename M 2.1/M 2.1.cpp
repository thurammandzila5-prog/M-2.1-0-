// M 2.1.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>

double tarifLocation(int choix)
{
    if (choix == 1)
        return 2.5;
    else if (choix == 2)
        return 3;
    else if (choix == 3)
        return 4.5;

    return 0;
}

bool encaisser(double tarif, double somme, int& nbLocations, double& caisse)
{
    if (somme >= tarif)
    {
        std::cout << "Location validee " << std::endl;
        std::cout << "Monnaie rendue : " << somme - tarif << std::endl;

        nbLocations++;
        caisse += tarif;
        return true;
    }
    else
    {
        std::cout << "Somme insuffisante" << std::endl;
    }

    return false;
}

double getSommeInsere()
{
    double somme;
    std::cout << "Quelle somme a ete inseree ? ";
    std::cin >> somme;
    return somme;
}

bool disponible(int nombre)
{
    return nombre > 0;
}

void ramener(int& nombre, int quantite)
{
    nombre += quantite;
}

int main()
{
    const std::string CODE = "2718";
    int choix;

    int nbLocations = 0;
    double caisse = 0;


    int nombreVelo = 2;
    int nombreTrottinette = 3;
    int nombreVeloElectrique = 1;

    do
    {
        std::cout << "1) Velo " << tarifLocation(1) << " EUR    2) Tarttinette " << tarifLocation(2) << " EUR    3) Velo electrique " << tarifLocation(3) << " EUR    9) Agent    0) Quitter" << std::endl;
        std::cin >> choix;

        switch (choix) {
        case 1:
            if (disponible(nombreVelo))
            {
                std::cout << "Velo : " << tarifLocation(choix) << " EUR" << std::endl;
                if (encaisser(tarifLocation(choix), getSommeInsere(), nbLocations, caisse))
                {
                    nombreVelo--;
                }
            }
            else
            {
                std::cout << "Aucun vehicule disponible" << std::endl;
            }
            break;

        case 2:
            if (disponible(nombreTrottinette))
            {
                std::cout << "Trottinette : " << tarifLocation(choix) << " EUR" << std::endl;
                if (encaisser(tarifLocation(choix), getSommeInsere(), nbLocations, caisse))
                {
                    nombreTrottinette--;
                }
            }
            else
            {
                std::cout << "Aucun vehicule disponible" << std::endl;
            }
            break;

        case 3:
            if (disponible(nombreVeloElectrique))
            {
                std::cout << "Velo electrique : " << tarifLocation(choix) << " EUR" << std::endl;
                if (encaisser(tarifLocation(choix), getSommeInsere(), nbLocations, caisse))
                {
                    nombreVeloElectrique--;
                }
            }
            else
            {
                std::cout << "Aucun vehicule disponible" << std::endl;
            }
            break;

        case 9:
        {
            int nbEssaisRestants = 3;
            bool ajoutReussi = false;

            do
            {
                std::cout << "Code de maintenance : ";
                std::string codeSaisie;
                std::cin >> codeSaisie;

                if (codeSaisie == CODE)
                {
                    int choixTechnicien;
                    std::cout << "Vehicule a remettre : ";
                    std::cin >> choixTechnicien;

                    if (choixTechnicien >= 1 && choixTechnicien <= 3)
                    {
                        int nbAjout;

                        do
                        {
                            std::cout << "Combien d'unites : ";
                            std::cin >> nbAjout;

                            if (nbAjout >= 1 && nbAjout <= 5)
                            {
                                if (choixTechnicien == 1)
                                {
                                    ramener(nombreVelo, nbAjout);
                                }
                                else if (choixTechnicien == 2)
                                {
                                    ramener(nombreTrottinette, nbAjout);
                                }
                                else if (choixTechnicien == 3)
                                {
                                    ramener(nombreVeloElectrique, nbAjout);
                                }
                                ajoutReussi = true;
                                break;
                            }
                        } while (nbAjout < 1 || nbAjout > 5);

                    }
                    else
                    {
                        std::cout << "Location non valide" << std::endl;
                    }
                }
                else
                {
                    std::cout << "Code incorrect" << std::endl;
                }

                nbEssaisRestants--;
            } while (nbEssaisRestants > 0 && !ajoutReussi);

            if (!ajoutReussi)
            {
                std::cout << "Acces refuse" << std::endl;
            }

        }
        break;

        case 0:
            std::cout << "Nombre de location ramene : " << nbLocations << std::endl;
            std::cout << "caisse : " << caisse << " EUR" << std::endl;

            std::cout << "nombre restant :" << std::endl;
            std::cout << "Velo : " << nombreVelo << std::endl;
            std::cout << "Trottinette : " << nombreTrottinette << std::endl;
            std::cout << "Velo electrique : " << nombreVeloElectrique << std::endl;
            break;

        default:
            std::cout << "Choix inconnu" << std::endl;
        }
    } while (choix != 0);

}


