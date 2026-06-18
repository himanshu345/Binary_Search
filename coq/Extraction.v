(* Extraction.v
   Extracts the verified binary search implementation to OCaml, as an
   executable cross-check of the Coq semantics. (Coq's standard extraction
   mechanism targets OCaml/Haskell/Scheme, not C. The literal C code is
   instead produced by CertiCoq - see CertiCoqCompile.v / CertiCoqDriver.v
   and c/certicoq/. c/binary_search.c remains as a readable, idiomatic
   reference/test oracle, documented in c/binary_search.h.) *)

From Coq Require Import ExtrOcamlBasic ExtrOcamlNatInt ExtrOcamlZInt.
Require Import BinarySearch.

Extraction Language OCaml.
Set Extraction Output Directory ".".

Extraction "binary_search.ml" binary_search.
