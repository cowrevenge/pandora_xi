/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f08e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x09C_100f08e0.h"

uint32_t recv_0x09C(uint32_t pnx_entry, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x100f08efu: eax = (*out_eax); in_edx = (*out_edx); goto E_100f08ef;
    case 0x100f08f9u: eax = (*out_eax); edx = (*out_edx); goto E_100f08f9;
    default: break;
    }
E_100f08e0:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108044)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108044));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108044));
E_100f08ef:
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg3));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_100f08f9:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
