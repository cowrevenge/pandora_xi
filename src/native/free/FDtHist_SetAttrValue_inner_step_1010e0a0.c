/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010e0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_SetAttrValue_inner_step_1010e0a0.h"

uint32_t FDtHist_SetAttrValue_inner_step(unsigned char *self, uint32_t arg1)
{
uint32_t cf;
    uint32_t eax;
    uint32_t esi;

    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    esi = 0u;
L_1010e0ac: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) > xi_ld32(XI_PTRP(unsigned char *, arg1 + eax - (uint32_t)(uintptr_t)(self)))) goto L_1010e0c0;
    cf = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) < xi_ld32(XI_PTRP(unsigned char *, arg1 + eax - (uint32_t)(uintptr_t)(self)));
    if (cf) goto L_1010e0c7;
    if ((int32_t)(esi + 1u) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010e0ac;
    }
    eax = eax + 4u;
L_1010e0c0: ;
    return eax & 0xffffff00u;
L_1010e0c7: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
