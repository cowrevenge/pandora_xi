/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_global_state_small_100e5f00.h"

uint32_t menu_global_state_small(uint32_t pnx_entry, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x100e5f09u: eax = (*out_eax); in_edx = (*out_edx); goto E_100e5f09;
    case 0x100e5f16u: eax = (*out_eax); edx = (*out_edx); goto E_100e5f16;
    default: break;
    }
E_100e5f00:
    if ((XI_GLOBAL(uint32_t, 0x104b1780u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104b1780u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104b1780u));
E_100e5f09:
        t1 = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (4));
        *out_eax = eax;
        *out_edx = t1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t2 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(t1));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
E_100e5f16:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
