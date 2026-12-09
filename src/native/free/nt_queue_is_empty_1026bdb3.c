/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026bdb3.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "nt_queue_is_empty_1026bdb3.h"

uint32_t nt_queue_is_empty(uint32_t arg1)
{
uint32_t eax;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    loc_8 = t1;
L_1026bdd2: ;
    if (loc_8 != 0u) goto L_1026bdda;
    eax = 0u;
L_1026bdec: ;
    return eax;
L_1026bdc9: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, loc_8) + (24));
    loc_8 = t2;
    goto L_1026bdd2;
L_1026bdda: ;
    if (xi_ld32(XI_PTR(unsigned char *, loc_8) + (36)) == 6u) goto L_1026bde8;
    eax = loc_8;
    goto L_1026bdec;
L_1026bde8: ;
    goto L_1026bdc9;
    return eax;
}
