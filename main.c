#include <stdio.h> // Biblioteka za ulaz i izlaz (printf, scanf) 
#include <math.h> // Biblioteka za matematičke funkcije (sqrt) 
int main()
{
      int izbor; // Promenljiva za izbor geometrijskog lika
      float a, b, c, h, r; // Promenljive za dimenzije likova
      float povrsina, obim; // Promenljive za čuvanje rezultata površine i obima
      const float PI = 3.14; // Konstanta za pi, koristi se za krug

      // Ispis menija za korisnika
      printf("Izaberite geometrijski lik:\n");
      printf("1 - Kvadrat\n");
      printf("2 - Pravougaonik\n");
      printf("3 - Krug\n");
      printf("4 - Trougao\n");
      printf("5 - Paralelogram\n");

      printf(“Unos: “);
      scanf("%d", &izbor); // Korisnik unosi broj koji odgovara liku
     
// Ova while petlja osigurava da korisnik unese validan broj za izbor lika,
// odnosno, broj koji je unutar raspona ponuđenih opcija (1 do 5).
      while(izbor<1 || izbor >5)
      {
                printf("Greska: unesite broj izmedju 1 i 5!\n");
            printf("Unos: ");
            scanf("%d", &izbor);
      }

      // Ako je korisnik izabrao kvadrat
      if(izbor == 1)
      {
               printf("Unesite stranicu a: ");
               scanf("%f", &a);
               while (a <= 0) 
     // Ova while petlja provjerava da li je stranica 'a' pozitivna.
    // Geometrijske dimenzije (dužina) moraju biti veće od nule.
               {
                printf("Greska: vrijednost mora biti veca od 0!\n");
printf("Unesite stranicu a: ");
scanf("%f", &a);
}
               povrsina = a * a; // Povrsina kvadrata = a^2
               obim = 4 * a; // Obim kvadrata = 4 * a
      } 
      // Ako je korisnik izabrao pravougaonik
      else if(izbor == 2)
      {
               printf("Unesite stranice a: ");
               scanf("%f", &a);
               while (a <= 0)   // Ova while petlja provjerava da li je        stranica 'a' pozitivna.
               {
                 printf("Greska: Stranica mora biti veca od nule!\n");
                 printf("Unesite stranicu a: ");
                 scanf("%f", &a);
           }
               printf("Unesite stranicu b: ");
               scanf("%f", &b);
               while (b <= 0) // Ova while petlja provjerava da li je stranica 'b' pozitivna.

              {
                      printf("Greska: Stranica mora biti veca od nule!\n");
                      printf("Unesite stranicu b: ");
                      scanf("%f", &b);
              }
               povrsina = a * b; // Povrsina pravougaonika = a * b
               obim = 2 * (a + b); // Obim pravougaonika = 2*(a+b)
      }
      // Ako je korisnik izabrao krug
      else if(izbor == 3)
      {
               printf("Unesite poluprecnik r: ");
               scanf("%f", &r);
               while (r <= 0) // Ova while petlja provjerava da li je poluprečnik 'r' pozitivan.

               {
              printf("Greska: Poluprecnik mora biti veci od     nule!\n");
              printf("Unesite poluprecnik r: ");
              scanf("%f", &r);
               }
               povrsina = PI * r * r; // Povrsina kruga = pi * r^2
               obim = 2 * PI * r; // Obim kruga = 2 * pi * r
      }
      // Ako je korisnik izabrao trougao
      else if(izbor == 4)
      {
              printf("Unesite stranicu a: ");
          scanf("%f", &a);
          printf("Unesite stranicu b: ");
          scanf("%f", &b);
          printf("Unesite stranicu c: ");
          scanf("%f", &c);

 




     // Ova while petlja osigurava da su sve tri stranice (> 0) unesene ispravno
// prije nego što se pređe na provjeru nejednakosti trougla.
while (a <= 0 || b <= 0 || c <= 0) 
       {
       printf("Greska: Sve stranice moraju biti vece od nule!\n");
       printf("Unesite stranicu a: ");
       scanf("%f", &a);
       printf("Unesite stranicu b: ");
       scanf("%f", &b);
       printf("Unesite stranicu c: ");
       scanf("%f", &c);
   }             

if (a + b <= c || a + c <= b || b + c <= a)                                      // Provjera Nejednakosti  Trougla 

    {
printf("\n\033[31mGRESKA: Neispravne dimenzije! Ove stranice ne mogu formirati trougao.\033[0m\n");
return 0;
    }
 obim = a + b + c; // Obim trougla = a + b + c
              float s = obim / 2; // Poluobim (s) potreban za Heronovu formulu
              povrsina = sqrt(s * (s - a) * (s - b) * (s - c));
           // Povrsina trougla = sqrt(s*(s-a)*(s-b)*(s-c)) (Heronova formula)
      }
      // Ako je korisnik izabrao paralelogram
      else if(izbor == 5)
      {
              printf("Unesite stranicu a: ");
              scanf("%f", &a);


while (a <= 0) // Ova while petlja provjerava da li je stranica 'a' pozitivna.
 {
     printf("Greska: Stranica mora biti veca od nule!\n");
     printf("Unesite stranicu a: ");
     scanf("%f", &a);
 }
              printf("Unesite stranicu b: ");
              scanf("%f", &b);

while (b <= 0) // Ova while petlja provjerava da li je stranica 'b' pozitivna.
   {
   printf("Greska: Stranica mora biti veca od nule!\n");
   printf("Unesite stranicu b: ");
   scanf("%f", &b);
    }
              printf("Unesite visinu h: ");
              scanf("%f", &h);

while (h <= 0) // Ova while petlja provjerava da li je visina 'h' pozitivna.
        {
         printf("Greska: Visina mora biti veca od nule!\n");
         printf("Unesite visinu h: ");
         scanf("%f", &h);
    }


              povrsina = a * h; // Povrsina paralelograma = baza * visina
              obim = 2 * (a + b); // Obim paralelograma = 2*(a+b)
      }
      // Ako korisnik unese nepostojeću opciju
      else 
      {
           printf("Nepostojeca opcija!\n");
           return 0; // Prekid programa
      }
      
      // Ispis rezultata
      printf("\n--- REZULTAT ---\n");
      printf("Povrsina iznosi: %.2f\n", povrsina);
      printf("Obim iznosi: %.2f\n", obim);
      return 0; // Kraj programa
}
