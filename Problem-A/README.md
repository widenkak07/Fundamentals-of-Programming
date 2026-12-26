# Zadanie A — Liczby pierwsze

## Opis projektu

Program określa, czy podane liczby naturalne są **pierwsze**, czy **złożone**.

Liczba pierwsza to liczba naturalna większa od `1`, która ma dokładnie dwa dzielniki naturalne: `1` oraz samą siebie.

Liczba złożona to liczba naturalna większa od `1`, która ma więcej niż dwa dzielniki naturalne.

## Wejście

- Pierwsza linia zawiera liczbę całkowitą `z` — liczbę zapytań.
- Każda z kolejnych `z` linii zawiera jedną liczbę całkowitą `n`, dla której należy sprawdzić pierwszość.

### Ograniczenia

- `1 ≤ z ≤ 10⁷`
- `2 ≤ n ≤ 10⁷`

## Wyjście

Dla każdego zapytania program wypisuje informację, czy podana liczba jest pierwsza, czy złożona, w formacie:

- `n is prime` — gdy liczba `n` jest pierwsza,
- `n is composite` — gdy liczba `n` jest złożona.

## Przykład

### Wejście

```text
3
17
332
49999
```

### Wyjście

```text
17 is prime
332 is composite
49999 is prime
```

## Język programowania

- C

## Pamięć

- Limit pamięci: 4 MB
