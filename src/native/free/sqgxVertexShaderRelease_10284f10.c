/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10284f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxVertexShaderRelease_10284f10.h"

void sqgxVertexShaderRelease(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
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
    case 0x10284f1fu: eax = in_eax; edx = (*out_edx); goto E_10284f1f;
    case 0x10284f3eu: eax = in_eax; edx = (*out_edx); goto E_10284f3e;
    default: break;
    }
E_10284f10:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2584)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2584));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2584));
E_10284f1f:
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        t1 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (312))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(eax));
        t2 = (*out_edx);
        t3 = (XI_GLOBAL(uint32_t, 0x1099d200u));
        xi_st32(XI_PTR(unsigned char *, t3) + (2584), (uint32_t)(0u));
        eax = t3;
        edx = t2;
    }
E_10284f3e:
    *out_edx = edx;
    return;
}
