# Problema-Zidului-De-Cărămidă
## Problematizare:
În timp ce incercam să desenez un zid de cărămidă, m-am confruntat cu o problemă: ce mărimi să aibă cărămizile și mortarul dintre cărămizi pentru a avea un zid perfect construit. În timp ce testam manual mai multe variante de ziduri, m-am gândit: „N-aș putea să automez tot procesul?”. Așa că m-am pus pe treabă și am creat un program în C++ pentru a găsi toate variantele posibile de construire a unui zid.
## Soluție:
Programul va citi o alegere a utilizatorului:
- 0.Cărămizile folosite sunt pătrate;
- 1.Cărămizile folosite sunt dreptunghiuri(nu și pătrate);
- 2.Cărămizile folosite au o lungime specifică(mentionată de utilizator);
- 3.Cărămizile folosite au o lățime specifică(mentionată de utilizator);
- 4.Cărămizile folosite au o lungime și lățime specifică(mentionate de utilizator);
Apoi se va cere utilizatorului dimensiunile zidului(lungimea și lățimea) și ale cărămizii(dacă este cazul). Programul va afișa toate metodele posibile de a construi zidul după mărimile alese cu dimensiunile cărămizilor, grosimea mortarului și căte cărămizi sunt necesare pentru construirea zidului.
## Constrângeri:
- Absolut toate valorile citite de la utilizator vor fi numere naturale(unsigned int). Programul ar trebui să decteze un imput greșit de la utilizator și să dea un mesaj corespunzător;
- Zidul trebuie să existe(adică nu poți avea un zid de 0 lungime și/sau lățime);
- Cărămizile din care fac parte zidul trebuie să existe(adică nu poți avea un zid de 0 lungime și lățime). Dacă strict la o valoare i se atribuie 0, atunci programul va căuta o lungime/lățime corespunzătoare pentru cărămidă;
- În fiecare linie sau coloană a zidului trebuie să existe cel puțin 2 cărămizi;
- Mortarul nu poate sub nicio formă să atingă marginea zidului(cu excepția celuia care se află între alte cărămizi de la marginile zidului;
- Întotdeauna trebuie să se afle între cărămizi mortar;
- Mortarul are aceiași grosime între cărămizi în orice direcție;
- Mortarul nu poate fi mai mare decât lățimea zidului(nu este neapărat un bug, dar nu prea are sens. Va fi actualizat cât de curând);
- Cărămizile nu pot avea dimensiuni mai mari decât jumătate din planul în care se extind(ex: lungimea cărămizii nu poate fi mai mare decăt lungimea zidului/2), pentru a respecta regulile 1 și 3 de mai sus;
## Planuri viitoare:
- Extindere a programului, cum ar fi căutarea de soluții după o lungime și/sau lățime de cărămidă de la utilizator; ->Bifat
- Eficientizarea codului(Funcția pentru cărămizi dreptunghiulare are O(n^2*m), unde n-lungimea zidului și m-lățimea zidului);
- Eliminarea de bug-uri posibile(dacă scapă cumva prin commit-uri);
- Interfață virtuală care afișează cum ar fi construite (toate?) variantele posibile de ziduri;
## Documentație:
La momentul actual, codul programului este documentația(până când scriu comentarii pe cod sau îmi dau seama cum să redactez o documentație calumea. Până atunci, mult noroc!)
## Licență:
Pentru oricine găsește acest repo și va găsi programul acesta de folos, el/ea poate să folosească programul cum dorește!
