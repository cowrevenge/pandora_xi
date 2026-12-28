/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006bdf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "rand_global_state_small_1006bdf0.h"

uint32_t rand_global_state_small(uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;

    eax = 0x1047c110u;
L_1006bdfb: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + eax - 0x1047c110u));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t1));
    if ((int32_t)(eax + 4u) < (int32_t)0x1047cad0u)
    {
        eax = eax + 4u;
        goto L_1006bdfb;
    }
    eax = eax + 4u;
    edx = t1;
    XI_GLOBAL(uint32_t, 0x10354040u) = (uint32_t)(0x270u);
;
    *out_edx = edx;
    return (uint32_t)(eax);
}
