# The Prime Race — exact last-digit prime counts to 1.1 trillion ordinals

**Author of the race: Joel Petrica Junior**

## Abstract (English)

Every prime greater than 5 ends in 1, 3, 7 or 9. This dataset records, prime by
prime and without sampling, four cumulative counters (T1, T3, T7, T9) for the
last digit of each prime, from the first prime to the
1,100,000,000,000th prime (last prime counted: 33,104,443,604,521).
Primes 2 and 5 are excluded from the counters, so
T1 + T3 + T7 + T9 = ordinal − 2 at every step.

The race was run hunting the "gap zero": the moment all four counters are
exactly equal (a quadruple tie). No quadruple occurs up to 1.1 trillion
ordinals. The record contains every tie of all 14 types — 6 simple pairs,
3 double-doubles, 4 triples and the quadruple — plus the deserts (gaps)
between events:

- Simple pairs: 43,727,610
- Double-doubles: 872 (ABBA 860, AABB 12, ABAB 0)
- Triples: 291 (most common pattern T1 = T3 = T9, 111 times, with T7
  ahead; the 9 newest, 283–291, are T1 = T3 = T7 with T9 behind)
- Quadruple (gap zero): 0
- Longest closed triple desert: 723,193,137,778 ordinals
  (308,379,608,985 → 1,031,572,746,763), closed on 2026-12-18;
  open triple desert at 1.1 trillion: 46,299,593,036 ordinals
- Longest closed double-double desert: 534,291,465,316 ordinals;
  open at 1.1 trillion: 199,648,109,354 ordinals

Final counters at 1,100,000,000,000 ordinals:
T3 = 275,000,048,240 (leader), T7 = 275,000,045,264,
T1 = 275,000,028,873, T9 = 274,999,877,621 (amplitude 170,619).
At one trillion ordinals the leader was T7 = 250,000,051,446
(amplitude 89,144).

The repository also provides exact counters at every 1-billion-ordinal cut
(1,100 cuts), per-leg event ledgers, the counting engines, and analyses of
the quadratic-residue mirror (the T1 abyss, 600B–752B), proportions by
magnitude, tie deserts, and an out-of-sample test of rules meant to predict
triples — which failed, and is reported as failed; the first out-of-sample
positive (triples 283–291, in the rotated pattern) is reported in an
addendum, and the verdict stands.

This is an empirical record of Chebyshev bias / the prime number race
modulo 10 at a scale where the path, not only the endpoint, is visible:
equal in the limit, biased along the way.

## Keywords

prime number race; Chebyshev bias; last digit of primes; prime counting;
residue classes modulo 10; quadratic residues; Rubinstein–Sarnak;
exact enumeration; tie deserts; gap zero
