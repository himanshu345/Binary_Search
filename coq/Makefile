COQC = coqc
CERTICOQ_SWITCH = certicoq

all: BinarySearch.vo Extraction.vo

BinarySearch.vo: BinarySearch.v
	$(COQC) BinarySearch.v

Extraction.vo: Extraction.v BinarySearch.vo
	$(COQC) Extraction.v

# Literally compile `binary_search` (and the CertiCoqDriver test programs)
# to C via CertiCoq. Requires the `certicoq` opam switch with coq-certicoq
# installed (see ../README.md). Produces .c/.h files in this directory;
# copy the ones you want into ../c/certicoq/generated/.
certicoq:
	opam exec --switch=$(CERTICOQ_SWITCH) -- $(COQC) BinarySearch.v
	opam exec --switch=$(CERTICOQ_SWITCH) -- $(COQC) CertiCoqCompile.v
	opam exec --switch=$(CERTICOQ_SWITCH) -- $(COQC) CertiCoqDriver.v

clean:
	rm -f *.vo *.vok *.vos *.glob *.aux .*.aux *.cache binary_search.ml binary_search.mli *.c *.h
