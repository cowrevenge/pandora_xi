/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10324ca2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ValidateWrite_10324ca2_10324ca2.h"

uint32_t free_ValidateWrite_10324ca2(uint32_t arg1, uint32_t arg2)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t esi;
    uint32_t t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290b8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));   /* kernel32.dll!IsBadWritePtr */
    if (t1 == 0u)
    {
        esi = 1u;
    }
    else
    {
        esi = 0u;
    }
    return esi;
    return 0u;
}
