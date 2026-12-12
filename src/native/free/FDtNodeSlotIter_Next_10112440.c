/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtNodeSlotIter_Next_10112440.h"
#include "FDtNodeSlotIter__fixPosition_10112380.h"

uint32_t FDtNodeSlotIter_Next(unsigned char *self, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(self + (5)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (5));
        goto L_1011246a;
    }
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (4)) == 0u)
    {
        eax = xi_ld32(self + (16));
        goto L_1011246a;
    }
    eax = xi_ld32(self + (16));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_1011246a;
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(self + (16), (uint32_t)(eax));
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (uint32_t)(uintptr_t)(FDtNodeSlotIter__fixPosition((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, (uint32_t)(uintptr_t)(self), &pnx_callee_eax));
    return t1;
L_1011246a: ;
    return eax & 0xffffff00u;
    return eax;
}
