/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendPolDbTableUseEnd_100e7ca0.h"
#include "fn_10312eed_10312eed.h"
#include "gcFriendPolDbTableRelease_100e7ea0.h"

void gcFriendPolDbTableUseEnd(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1516), (uint32_t)(1u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (980)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (980));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (980));
        ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
        if (eax != 2u)
        {
            edx = in_edx;
        }
        else
        {
            *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            *out_eax = (gcFriendPolDbTableRelease((*out_eax), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t1 = (*out_ecx);
            t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2060));
            *out_eax = t2;
            t3 = (XI_GLOBAL(uint32_t, 0x104df770u));
            t4 = (fn_10312eed(XI_CAST(unsigned char *, t1), t2, 0u, 0u, 0u, t3, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t5 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2060), (uint32_t)(0u));
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return;
}
