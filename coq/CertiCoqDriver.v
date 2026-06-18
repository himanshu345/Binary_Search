(* CertiCoqDriver.v
   For each correctness Example already proved in BinarySearch.v, define a
   0-ary term computing the same `binary_search` call, and have CertiCoq
   literally compile each one to a standalone .c program. Running the
   resulting executables and comparing their printed output against the
   proved Example values exercises the CertiCoq-generated C code against
   the kernel-checked Coq proofs. *)

From CertiCoq.Plugin Require Import CertiCoq.
Require Import BinarySearch.
Require Import List ZArith.
Import ListNotations.
Open Scope Z_scope.

Definition run_found    := binary_search [1;3;5;7;9;11;13] 7.
Definition run_not_found := binary_search [1;3;5;7;9;11;13] 8.
Definition run_first    := binary_search [2;4;6;8] 2.
Definition run_last     := binary_search [2;4;6;8] 8.
Definition run_empty    := binary_search ([] : list Z) 5.

CertiCoq Compile run_found.
CertiCoq Compile run_not_found.
CertiCoq Compile run_first.
CertiCoq Compile run_last.
CertiCoq Compile run_empty.

CertiCoq Generate Glue -file "glue_binary_search" [ option, Z ].
