/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010e070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_SetAttrValue_inner_step_a_1010e070.h"

uint32_t FDtHist_SetAttrValue_inner_step_a(unsigned char *self, uint32_t arg1)
{
uint32_t cf;
    uint32_t eax;
    uint32_t esi;

    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    esi = 0u;
L_1010e07c: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) > xi_ld32(XI_PTRP(unsigned char *, arg1 + eax - (uint32_t)(uintptr_t)(self)))) goto L_1010e097;
    cf = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) < xi_ld32(XI_PTRP(unsigned char *, arg1 + eax - (uint32_t)(uintptr_t)(self)));
    if (cf) goto L_1010e090;
    if ((int32_t)(esi + 1u) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010e07c;
    }
    eax = eax + 4u;
L_1010e090: ;
    return eax & 0xffffff00u;
L_1010e097: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
