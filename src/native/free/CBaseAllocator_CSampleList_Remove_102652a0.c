/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102652a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseAllocator_CSampleList_Remove_102652a0.h"

void CBaseAllocator_CSampleList_Remove(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;

    if (xi_ld32(self + (0)) == 0u)
    {
        eax = xi_ld32(self + (0));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_102652ce;
    }
    eax = xi_ld32(self + (0));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_102652ad: ;
    if (eax == arg1) goto L_102652bf;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (28)) != 0u)
    {
        edx = eax + 0x1cu;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
        goto L_102652ad;
    }
    edx = eax + 0x1cu;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
    *out_edx = edx;
    return;
L_102652bf: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
    xi_st32(self + (4), (uint32_t)(xi_ld32(self + (4)) - 1u));
    eax = t1;
L_102652ce: ;
    *out_edx = edx;
    return;
}
