(* CertiCoqCompile.v
   Drives CertiCoq's verified compiler to produce a literal .c file
   for the verified `binary_search` function from BinarySearch.v. *)

From CertiCoq.Plugin Require Import CertiCoq.
Require Import BinarySearch.

CertiCoq Compile binary_search.
