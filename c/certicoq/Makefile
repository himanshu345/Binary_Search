# Builds and runs the literal C code produced by CertiCoq for `binary_search`.
#
# Everything under generated/ and runtime/ is machine output: generated/ was
# produced by `CertiCoq Compile` / `CertiCoq Generate Glue` from
# coq/CertiCoqCompile.v and coq/CertiCoqDriver.v, and runtime/ is CertiCoq's
# C runtime (GC, primitive ints/floats, FFI), copied verbatim from the
# coq-certicoq opam package. Requires a Linux toolchain (run inside WSL).

CC = gcc
GENDIR = generated
RTDIR = runtime
CFLAGS = -O2 -I $(GENDIR) -I $(RTDIR) -w

RUNTIME_SRCS = $(RTDIR)/gc_stack.c $(RTDIR)/coq_c_ffi.c $(RTDIR)/prim_int63.c $(RTDIR)/prim_floats.c

TESTS = run_found run_not_found run_first run_last run_empty

all: $(TESTS) binary_search.o

# Each test links the CertiCoq-generated program for one `binary_search`
# call (run_found = binary_search [1;3;5;7;9;11;13] 7, etc.) together with
# the generated glue code (prints option/Z results), the small main.c
# driver, and the CertiCoq runtime.
run_%: $(GENDIR)/CertiCoqDriver.run_%.c $(GENDIR)/glue_binary_search.c main.c $(RUNTIME_SRCS)
	$(CC) $(CFLAGS) -o $@ $^ -lm

# Confirms that CertiCoq's direct compilation of `binary_search` itself
# (BinarySearch.binary_search.c) is valid, self-contained C.
binary_search.o: $(GENDIR)/BinarySearch.binary_search.c
	$(CC) $(CFLAGS) -c -o $@ $<

run: $(TESTS)
	@printf "%-14s -> " run_found;     ./run_found;     echo "  (expected: (Some (Zpos (xI xH)))  i.e. Some 3)"
	@printf "%-14s -> " run_not_found; ./run_not_found; echo "  (expected: None)"
	@printf "%-14s -> " run_first;     ./run_first;     echo "  (expected: (Some Z0)  i.e. Some 0)"
	@printf "%-14s -> " run_last;      ./run_last;      echo "  (expected: (Some (Zpos (xI xH)))  i.e. Some 3)"
	@printf "%-14s -> " run_empty;     ./run_empty;     echo "  (expected: None)"

clean:
	rm -f $(TESTS) *.o
