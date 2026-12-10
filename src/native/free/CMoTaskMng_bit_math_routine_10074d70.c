/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoTaskMng_bit_math_routine_10074d70.h"

uint32_t CMoTaskMng_bit_math_routine(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(self + (3424)) == 0u)
    {
        edx = in_edx;
        goto L_10074da4;
    }
L_10074d85: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (3424))) + (12));
    t2 = xi_ld32(self + (3424));
    xi_st32(self + (3424), (uint32_t)(t1));
    if (xi_ld32(XI_PTR(unsigned char *, t2) + (24)) != arg1)
    {
        edx = t1;
        goto L_10074da0;
    }
    eax = t2;
    edx = t1;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (28)) == arg2) goto L_10074da6;
L_10074da0: ;
    if (edx != 0u) goto L_10074d85;
L_10074da4: ;
    eax = 0u;
L_10074da6: ;
    *out_edx = edx;
    return eax;
    return eax;
}
