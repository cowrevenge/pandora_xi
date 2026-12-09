/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ListUtil_PopHead_1002c800.h"

void ListUtil_PopHead(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(self + (8)) != 0u)
    {
        edx = xi_ld32(self + (8));
        goto L_1002c82e;
    }
    edx = xi_ld32(self + (8));
    if (xi_ld32(self + (4)) != 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_1002c817;
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(edx));
    *out_edx = edx;
    return;
L_1002c817: ;
    if (edx != 0u) goto L_1002c82e;
    t1 = xi_ld32(self + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0u));
    *out_edx = arg1;
    return;
L_1002c82e: ;
    if (xi_ld32(self + (4)) != 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_1002c83b;
    }
    eax = xi_ld32(self + (4));
    xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(eax));
    *out_edx = edx;
    return;
L_1002c83b: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(eax));
    t2 = xi_ld32(self + (8));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t2));
    *out_edx = edx;
    return;
}
