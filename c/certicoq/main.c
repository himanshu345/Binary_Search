#include <stdio.h>
#include "gc_stack.h"
#include "glue_binary_search.h"

extern value body(struct thread_info *);

int main(void) {
    struct thread_info *tinfo = make_tinfo();
    value result = body(tinfo);
    print_Coq_Init_Datatypes_option(result, print_Coq_Numbers_BinNums_Z);
    printf("\n");
    return 0;
}
