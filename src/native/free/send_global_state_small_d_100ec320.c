/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_global_state_small_d_100ec320.h"

uint32_t send_global_state_small_d(uint32_t pnx_entry, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x100ec32au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_100ec32a;
    case 0x100ec334u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100ec334;
    case 0x100ec345u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100ec345;
    default: break;
    }
E_100ec320:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_100ec32a:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (246080)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (246080));
            edx = in_edx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (246080));
E_100ec334:
            t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (246084));
            *out_eax = eax;
            *out_edx = arg3;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t2 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg3));
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
    }
E_100ec345:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
