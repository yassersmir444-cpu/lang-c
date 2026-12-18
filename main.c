
#include <stdbool.h>
#include <stdio.h>
#include <string.h>

#define MAX_EMPLOYEES 100
#define MAX_REGIONS 100

/* ─────────────────────────── Structures ─────────────────────────── */

typedef struct {
  int matricule;
  char nom[50];
  char prenom[50];
  float salaire_brut;
  int code_region;
} Employee;

typedef struct {
  int code_region;
  float taux;
} Region;

/* Fonction d'aide*/

bool confirmation_supression() {
  char n;

  printf("Vous confirmez la supression (O) pour oui et (N) pour non?(O/N)");
  scanf(" %c", &n);
  if (n != 'O' && n != 'o' && n != 'N' && n != 'n') {
    printf("Choix invalide, annulation par defaut\n");
    return 0;
  }
  if (n == 'N' || n == 'n') {
    printf("Annulation de suppression\n");
    return 0;
  } else {
    return 1;
  }
}
/* ───────────────────────── Données globales ──────────────────────── */

Employee employees[MAX_EMPLOYEES];
Region regions[MAX_REGIONS];
int employee_count = 0;
int region_count = 0;

/* ────────────────────────── Fonctions utilitaires ───────────────── */

/* Retourne l'index de l'employé avec ce matricule, ou -1 si non trouvé. */
int find_employee(int matricule) {
  for (int i = 0; i < employee_count; i++)
    if (employees[i].matricule == matricule)
      return i;
  return -1;
}

/* Retourne l'index de la région avec ce code, ou -1 si non trouvée. */
int find_region(int code) {
  for (int i = 0; i < region_count; i++)
    if (regions[i].code_region == code)
      return i;
  return -1;
}

/* Affiche les informations d'un employé. */
void print_employee(const Employee *e) {
  printf(" Matricule : %d\n", e->matricule);
  printf(" Nom : %s\n", e->nom);
  printf(" Prenom : %s\n", e->prenom);
  printf(" Salaire brut : %.2f\n", e->salaire_brut);
  printf(" Code région : %d\n", e->code_region);
  printf(" %-30s\n", "------------------------------");
}

/* Affiche les informations d'une région. */
void print_region(const Region *r) {
  printf(" Code région : %d\n", r->code_region);
  printf(" Taux : %.2f\n", r->taux);
  printf(" %-30s\n", "------------------------------");
}

/* Supprime l'élément à l'index i en décalant le tableau vers la gauche. */
void remove_employee_at(int i) {
  for (int j = i; j < employee_count - 1; j++)
    employees[j] = employees[j + 1];
  employee_count--;
}

void remove_region_at(int i) {
  for (int j = i; j < region_count - 1; j++)
    regions[j] = regions[j + 1];
  region_count--;
}

/* ─────────────────────── Gestion des employés ───────────────────── */

void ajout_employee() {
  if (region_count == 0) {
    printf("Erreur : Aucune région n'existe. Veuillez créer une région d'abord.\n");
    return;
  }
  if (employee_count >= MAX_EMPLOYEES) {
    printf("Limite d'employés atteinte.\n");
    return;
  }

  Employee emp;

  do {
    printf("Matricule (>0) : ");
    scanf("%d", &emp.matricule);
  } while (emp.matricule <= 0);
  if (find_employee(emp.matricule) >= 0) {
    printf("Ce matricule existe déjà.\n");
    return;
  }

  printf("Nom : ");
  scanf("%49s", emp.nom);
  printf("Prenom : ");
  scanf("%49s", emp.prenom);
  printf("Salaire brut : ");
  scanf("%f", &emp.salaire_brut);

  do {
    printf("Code région : ");
    scanf("%d", &emp.code_region);
    if (find_region(emp.code_region) < 0) {
      printf("Erreur : Code de région invalide. Veuillez réessayer.\n");
    }
  } while (find_region(emp.code_region) < 0);

  employees[employee_count++] = emp;
  printf("Employé ajouté avec succès!\n");
}

void modification_employee() {
  if (employee_count == 0) {
    printf("Erreur : Aucun employé enregistré.\n");
    return;
  }
  int matricule;
  printf("Matricule de l'employé à modifier : ");
  scanf("%d", &matricule);

  int idx = find_employee(matricule);
  if (idx < 0) {
    printf("Employé non trouvé.\n");
    return;
  }

  Employee *e = &employees[idx];

  printf(" 1. Nom\n");
  printf(" 2. Prenom\n");
  printf(" 3. Salaire brut\n");
  printf(" 4. Code région\n");
  printf(" 5. Retour\n");
  printf("Choix : ");
  int choix;
  scanf("%d", &choix);

  switch (choix) {
  case 1:
    printf("Nouveau nom : ");
    scanf("%49s", e->nom);
    printf("Employé modifié avec succès!\n");
    break;
  case 2:
    printf("Nouveau prenom : ");
    scanf("%49s", e->prenom);
    printf("Employé modifié avec succès!\n");
    break;
  case 3:
    printf("Nouveau salaire brut : ");
    scanf("%f", &e->salaire_brut);
    printf("Employé modifié avec succès!\n");
    break;
  case 4: {
    int new_code;
    do {
      printf("Nouveau code région : ");
      scanf("%d", &new_code);
      if (find_region(new_code) < 0) {
        printf("Erreur : Code de région invalide. Veuillez réessayer.\n");
      }
    } while (find_region(new_code) < 0);
    e->code_region = new_code;
    printf("Employé modifié avec succès!\n");
    break;
  }
  case 5:
    break;
  default:
    printf("Choix invalide.\n");
  }
}

void suppression_employee() {
  if (employee_count == 0) {
    printf("Erreur : Aucun employé enregistré.\n");
    return;
  }
  int choix;
  bool conf = true;

  printf(" 1. Un employé\n");
  printf(" 2. Par région\n");
  printf(" 3. Tous\n");
  printf(" 4. Retour\n");
  printf("Choix : ");
  scanf("%d", &choix);

  switch (choix) {
  case 1: {
    int matricule;
    printf("Matricule : ");
    scanf("%d", &matricule);
    int idx = find_employee(matricule);
    if (idx < 0) {
      printf("Employé non trouvé.\n");
      break;
    }
    conf = confirmation_supression();

    if (conf == 0)
      return;
    remove_employee_at(idx);
    printf("Employé supprimé avec succès!\n");
    break;
  }
  case 2: {
    int code;
    printf("Code région : ");
    scanf("%d", &code);
    int found = 0;
    for (int i = 0; i < employee_count; i++) {
      if (employees[i].code_region == code)
        found++;
    }
    if (found > 0) {
      conf = confirmation_supression();
      if (conf == 0)
        return;
      for (int i = 0; i < employee_count; i++) {
        if (employees[i].code_region == code) {
          remove_employee_at(i);
          i--;
        }
      }
      printf("Employés de la région supprimés avec succès!\n");
    } else {
      printf("Aucun employé trouvé pour cette région.\n");
    }
    break;
  }
  case 3:
    conf = confirmation_supression();
    if (conf == 0)
      return;
    employee_count = 0;
    printf("Tous les employés ont été supprimés!\n");
    break;
  case 4:
    break;
  default:
    printf("Choix invalide.\n");
  }
}

void recherche_employee() {
  if (employee_count == 0) {
    printf("Erreur : Aucun employé enregistré.\n");
    return;
  }
  printf(" 1. Par matricule\n");
  printf(" 2. Par nom\n");
  printf(" 3. Par intervalle de salaire\n");
  printf(" 4. Par code de région\n");
  printf(" 5. Retour\n");
  printf("Choix : ");
  int choix;
  scanf("%d", &choix);

  switch (choix) {
  case 1: {
    int matricule;
    printf("Matricule : ");
    scanf("%d", &matricule);
    int idx = find_employee(matricule);
    if (idx < 0)
      printf("Employé non trouvé.\n");
    else
      print_employee(&employees[idx]);
    break;
  }
  case 2: {
    char nom[50];
    printf("Nom : ");
    scanf("%49s", nom);
    int found = 0;
    for (int i = 0; i < employee_count; i++) {
      if (strcmp(employees[i].nom, nom) == 0) {
        print_employee(&employees[i]);
        found = 1;
      }
    }
    if (!found)
      printf("Aucun employé trouvé avec ce nom.\n");
    break;
  }
  case 3: {
    float min, max;
    printf("Intervalle de salaire (min max) : ");
    scanf("%f %f", &min, &max);
    int found = 0;
    for (int i = 0; i < employee_count; i++) {
      if (employees[i].salaire_brut >= min &&
          employees[i].salaire_brut <= max) {
        print_employee(&employees[i]);
        found = 1;
      }
    }
    if (!found)
      printf("Aucun employé dans cet intervalle.\n");
    break;
  }
  case 4: {
    int code;
    printf("Code région : ");
    scanf("%d", &code);
    int found = 0;
    for (int i = 0; i < employee_count; i++) {
      if (employees[i].code_region == code) {
        print_employee(&employees[i]);
        found = 1;
      }
    }
    if (!found)
      printf("Aucun employé trouvé pour cette région.\n");
    break;
  }
  case 5:
    break;
  default:
    printf("Choix invalide.\n");
  }
}

void liste_employees() {
  if (employee_count == 0) {
    printf("Aucun employé enregistré.\n");
    return;
  }
  for (int i = 0; i < employee_count; i++)
    print_employee(&employees[i]);
}

void etat_salaires() {
  if (employee_count == 0) {
    printf("Aucun employé enregistré.\n");
    return;
  }

  float somme_salaires_net = 0.0f;

  printf("\n| %-11s | %-10s | %-25s | %-15s | %-15s |\n", "Code Region",
         "Matricule", "Nom & Prenom", "Salaire de base", "Salaire net");
  printf("|-------------|------------|---------------------------|-------------"
         "----|-----------------|\n");

  for (int i = 0; i < employee_count; i++) {
    int ridx = find_region(employees[i].code_region);
    float taux = (ridx >= 0) ? regions[ridx].taux : 0.0f;
    float salaire_net = 0;
    float prime_tansport;
    float taux_IGR, IGR;
    IGR = 0;
    if (employees[i].salaire_brut <= 1000)
      taux_IGR = 0.;
    else if (employees[i].salaire_brut > 1000 &&
             employees[i].salaire_brut <= 3000)
      taux_IGR = 0.05;
    else if (employees[i].salaire_brut > 3000 &&
             employees[i].salaire_brut <= 5000)
      taux_IGR = 0.1;
    else
      taux_IGR = 0.15;

    prime_tansport = (taux / 100.0f) * employees[i].salaire_brut;
    IGR = taux_IGR * employees[i].salaire_brut;
    salaire_net = employees[i].salaire_brut + prime_tansport - IGR;
    somme_salaires_net += salaire_net;

    char nom_prenom[100];
    snprintf(nom_prenom, sizeof(nom_prenom), "%s %s", employees[i].nom,
             employees[i].prenom);

    printf("| %-11d | %-10d | %-25s | %-15.2f | %-15.2f |\n",
           employees[i].code_region, employees[i].matricule, nom_prenom,
           employees[i].salaire_brut, salaire_net);
  }
  printf("|-------------|------------|---------------------------|-------------"
         "----|-----------------|\n");
  printf("| %-54s | %-15.2f |\n", "Somme Des salaires Net", somme_salaires_net);
}

/* ─────────────────────── Gestion des régions ────────────────────── */

void ajout_region() {
  if (region_count >= MAX_REGIONS) {
    printf("Limite de régions atteinte.\n");
    return;
  }

  Region reg;
  int code;
  float t;
  do {
    printf("Code région (>0) : ");
    scanf("%d", &code);
  } while (code <= 0);

  if (find_region(code) >= 0) {
    printf("Ce code de région existe déjà.\n");
    return;
  }

  do {
    printf("Taux (0 - 50%%) : ");
    scanf("%f", &t);
  } while (t < 0 || t > 50);
  reg.taux = t;
  reg.code_region = code;

  regions[region_count++] = reg;
  printf("Région ajoutée avec succès!\n");
}

void modification_region() {
  if (region_count == 0) {
    printf("Erreur : Aucune région enregistrée.\n");
    return;
  }
  int code;
  do {
    printf("Code région à modifier : ");
    scanf("%d", &code);
  } while (code <= 0);

  int idx = find_region(code);

  if (idx < 0) {
    printf("Région non trouvée.\n");
    return;
  }

  float t;
  do {
    printf("Nouveau taux (0 - 50%%) : ");
    scanf("%f", &t);
  } while (t < 0 || t > 50);
  regions[idx].taux = t;

  printf("Région modifiée avec succès!\n");
}

void suppression_region() {
  if (region_count == 0) {
    printf("Erreur : Aucune région enregistrée.\n");
    return;
  }
  int code;
  bool conf = true;
  printf("Code région à supprimer : ");
  scanf("%d", &code);

  int idx = find_region(code);
  if (idx < 0) {
    printf("Région non trouvée.\n");
    return;
  }

  for (int i = 0; i < employee_count; i++) {
    if (employees[i].code_region == code) {
      printf("Impossible : Ce code région est déjà affecté à un ou plusieurs "
             "employés.\n");
      return;
    }
  }

  conf = confirmation_supression();
  if (conf == 0)
    return;
  remove_region_at(idx);
  printf("Région supprimée avec succès!\n");
}

void recherche_region() {
  if (region_count == 0) {
    printf("Erreur : Aucune région enregistrée.\n");
    return;
  }
  int code;
  printf("Code région à rechercher : ");
  scanf("%d", &code);

  int idx = find_region(code);
  if (idx < 0)
    printf("Région non trouvée.\n");
  else
    print_region(&regions[idx]);
}

void liste_regions() {
  if (region_count == 0) {
    printf("Aucune région enregistrée.\n");
    return;
  }
  for (int i = 0; i < region_count; i++)
    print_region(&regions[i]);
}

/* ──────────────────────────── Menus ─────────────────────────────── */

void menu_gestion_employees() {
  int choix;
  do {
    printf("\n=== Gestion des employés ===\n");
    printf(" 1. Ajouter\n");
    printf(" 2. Modifier\n");
    printf(" 3. Supprimer\n");
    printf(" 4. Rechercher\n");
    printf(" 5. Liste\n");
    printf(" 6. Etat des salaires\n");
    printf(" 7. Retour\n");
    printf("Choix : ");
    scanf("%d", &choix);

    switch (choix) {
    case 1:
      ajout_employee();
      break;
    case 2:
      modification_employee();
      break;
    case 3:
      suppression_employee();
      break;
    case 4:
      recherche_employee();
      break;
    case 5:
      liste_employees();
      break;
    case 6:
      etat_salaires();
      break;
    case 7:
      break;
    default:
      printf("Choix invalide.\n");
    }
  } while (choix != 7);
}

void menu_gestion_regions() {
  int choix;
  do {
    printf("\n=== Gestion des régions ===\n");
    printf(" 1. Ajouter\n");
    printf(" 2. Modifier le taux\n");
    printf(" 3. Supprimer\n");
    printf(" 4. Rechercher\n");
    printf(" 5. Liste\n");
    printf(" 6. Retour\n");
    printf("Choix : ");
    scanf("%d", &choix);

    switch (choix) {
    case 1:
      ajout_region();
      break;
    case 2:
      modification_region();
      break;
    case 3:
      suppression_region();
      break;
    case 4:
      recherche_region();
      break;
    case 5:
      liste_regions();
      break;
    case 6:
      break;
    default:
      printf("Choix invalide.\n");
    }
  } while (choix != 6);
}

/* ───────────────────────────── Main ─────────────────────────────── */

int main() {
  int choix;
  do {
    printf("\n=== Menu Principal ===\n");
    printf(" 1. Gestion des employés\n");
    printf(" 2. Gestion des régions\n");
    printf(" 3. Quitter\n");
    printf("Choix : ");
    scanf("%d", &choix);

    switch (choix) {
    case 1:
      menu_gestion_employees();
      break;
    case 2:
      menu_gestion_regions();
      break;
    case 3:
      printf("Au revoir!\n");
      break;
    default:
      printf("Choix invalide.\n");
    }
  } while (choix != 3);

  return 0;
}
