/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseList_Reverse_1026a0f0.h"

void CBaseList_Reverse(unsigned char *self, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld32(self + (0)) != 0u)
    {
        eax = xi_ld32(self + (0));
L_1026a0f7: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t1));
        if (t1 != 0u)
        {
            eax = t1;
            goto L_1026a0f7;
        }
    }
    t2 = xi_ld32(self + (4));
    t3 = xi_ld32(self + (0));
    xi_st32(self + (0), (uint32_t)(t2));
    xi_st32(self + (4), (uint32_t)(t3));
    *out_edx = t2;
    return;
}
