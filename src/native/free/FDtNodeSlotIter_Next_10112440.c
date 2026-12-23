/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtNodeSlotIter_Next_10112440.h"
#include "FDtNodeSlotIter__fixPosition_10112380.h"

uint32_t FDtNodeSlotIter_Next(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(FDtNodeSlotIter__fixPosition((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx));
    return t1;
L_1011246a: ;
    return eax & 0xffffff00u;
    return eax;
}
