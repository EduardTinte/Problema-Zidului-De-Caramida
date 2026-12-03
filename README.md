# Problema-Zidului-De-Cărămidă
## Problematizare:
În timp ce incercam să desenez un zid de cărămidă, m-am confruntat cu o problemă: ce mărimi să aibă cărămizile și mortarul dintre cărămizi pentru a avea un zid perfect construit. În timp ce testam manual mai multe variante de ziduri, m-am gândit: „N-aș putea să automez tot procesul?”. Așa că m-am pus pe treabă și am creat un program în C++ pentru a găsi toate variantele posibile de construire a unui zid.
## Soluție:
Programul va citi o alegere a utilizatorului:
0-Cărămizile folosite sunt pătrate
1-Cărămizile folosite sunt dreptunghiuri(nu și pătrate)
Apoi se va cere utilizatorului dimensiunile zidului(latura sau lungimea și lățimea). Programul va afișa toate metodele posibile de a construi zidul după mărimile alese cu dimensiunile cărămizilor, grosimea mortarului și căte cărămizi sunt necesare pentru construirea zidului.
## Constrângeri:
- În fiecare linie sau coloană a zidului trebuie să existe cel puțin 2 cărămizi;
- Mortarul nu poate sub nicio formă să apară pe marginea zidului(cu excepția celuia care se află între alte cărămizi de la marginile zidului;
- Mortarul are aceiași grosime între cărămizi în orice direcție;
## Planuri viitoare:
- Extindere a programului, cum ar fi căutarea de soluții după o lungime și/sau lățime de cărămidă de la utilizator;
- Eficientizarea codului(Funcția pentru cărămizi dreptunghiulare are O(n^2*m), unde n-lungimea zidului și m-lățimea zidului);
- Eliminarea de bug-uri posibile(dacă scapă cumva prin commit-uri);
- Interfață virtuală care afișează cum ar fi construite (toate?) variantele posibile de ziduri;
## Documentație:
La momentul actual, codul programului este documentația(până când scriu comentarii pe cod sau îmi dau seama cum să redactez o documentație calumea. Până atunci, mult noroc!)
## Licență:
Pentru oricine găsește acest repo și va găsi programul acesta de folos, el/ea poate să folosească programul cum dorește
