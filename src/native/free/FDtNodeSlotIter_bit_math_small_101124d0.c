/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101124d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtNodeSlotIter_bit_math_small_101124d0.h"
#include "FDtSubSlot_fn_10110b10_10110b10.h"

uint32_t FDtNodeSlotIter_bit_math_small(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    if (xi_ld8(self + (5)) == 0u)
    {
        edx = in_edx;
        goto L_101124ef;
    }
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (4)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (4));
        goto L_101124ef;
    }
    eax = xi_ld32(self + (16));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        goto L_101124ef;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    return (FDtSubSlot_fn_10110b10(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t *)(uintptr_t)(out_eax)), *out_eax);
L_101124ef: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
