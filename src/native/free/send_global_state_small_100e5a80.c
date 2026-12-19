/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_global_state_small_100e5a80.h"

uint32_t send_global_state_small(uint32_t arg1, uint32_t arg3, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
    xi_st8(XI_PTR(unsigned char *, arg1 + t1 * 8u + 0x19a58u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (4))));
    t2 = xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
    xi_st8(XI_PTR(unsigned char *, arg1 + t2 * 8u + 0x19a59u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (6))));
    if ((XI_GLOBAL(uint32_t, 0x104b1774u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104b1774u));
        edx = t2;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104b1774u));
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t3 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
