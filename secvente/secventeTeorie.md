**_O secvență este o bucată continuă dintr-un vector._**
**Noțiuni de bază**
O secvență a vectorului a[1..n] este formată din toate elementele cu indici între st și dr, unde 1 ≤ st ≤ dr ≤ n. O notăm [st, dr] și are lungimea dr - st + 1.
_Elementele unei secvențe sunt consecutive._ Exemplu: în 2 6 4 5 8, secvența [2, 4] este 6 4 5, iar 2 4 8 nu e secvență, ci subșir.
_Un vector cu n elemente are n(n+1)/2 secvențe_: n care încep la poziția 1, n−1 care încep la 2 și așa mai departe. Pentru n = 1000 sunt aproximativ 500.000, pentru n = 100.000 sunt aproximativ 5 miliarde.
_O secvență cu o proprietate este maximală dacă nu mai poate fi extinsă nici la stânga, nici la dreapta fără să piardă proprietatea._ Exemplu: în 12 10 15 17 17 10 12 14 secvențele crescătoare maximale sunt (12), (10 15 17 17), (10 12 14).
_Când enunțul cere „secvența determinată de” două elemente (de exemplu primul și ultimul element impar), capetele sunt pozițiile acelor elemente._
Din a doua observație rezultă regula de bază: pentru n ≤ 1000 merge și O(n²), dar pentru n ≥ 100.000 avem nevoie de O(n), adică de o singură parcurgere.
