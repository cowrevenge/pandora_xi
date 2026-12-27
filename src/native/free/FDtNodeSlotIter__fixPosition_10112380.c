/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtNodeSlotIter__fixPosition_10112380.h"
#include "FDtSubSlot_fn_10110b20_10110b20.h"

uint32_t FDtNodeSlotIter__fixPosition(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld8(self + (5)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (5));
        goto L_1011240e;
    }
L_1011238e: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (4)) == 0u)
    {
        eax = xi_ld32(self + (16));
        goto L_1011240e;
    }
    eax = xi_ld32(self + (16));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_1011240e;
    if (xi_ld32(self + (0)) == 0u)
    {
        eax = xi_ld32(self + (0));
        goto L_10112408;
    }
    eax = xi_ld32(self + (0));
    if (eax != 2u) goto L_101123b6;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (0))) + (8)) != 0u)
    {
        eax = (xi_ld32(self + (16)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (0))) + (8));
        goto L_10112408;
    }
    eax = (xi_ld32(self + (16)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (0))) + (8));
L_101123b6: ;
    *out_eax = eax;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = FDtSubSlot_fn_10110b20(XI_CAST(struct FDtSubSlot *, t1));
    t3 = (*out_ecx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        goto L_101123e2;
    }
    ecx = t3;
    if (xi_ld32(self + (0)) == 1u)
    {
        eax = xi_ld32(self + (0));
        goto L_10112408;
    }
    eax = xi_ld32(self + (0));
    if (eax != 2u) goto L_101123e2;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (0))) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (0));
        goto L_10112408;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (80)) == 1u) goto L_10112408;
L_101123e2: ;
    if ((uint8_t)arg1 == 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (8)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (8));
            xi_st32(self + (16), (uint32_t)(eax));
        }
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (4)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (4));
            xi_st32(self + (16), (uint32_t)(eax));
        }
    }
    goto L_1011238e;
L_10112408: ;
    return (eax & 0xffffff00u) | 1u;
L_1011240e: ;
    return eax & 0xffffff00u;
    return eax;
}
