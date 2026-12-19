/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x0A0_map_group_100f0670.h"

uint32_t recv_0x0A0_map_group(uint32_t pnx_entry, uint32_t arg3, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x100f0680u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100f0680;
    case 0x100f06a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_100f06a8;
    default: break;
    }
E_100f0670:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (116628)) == 0u)
    {
        eax = in_eax;
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (116628));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_100f0680:
        t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (16));
        t3 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        t5 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edx) + (116632));
        t6 = (arg3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
        *out_eax = t6;
        *out_edx = t5;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t7 = pnx_gcall((uint32_t)(uintptr_t)(ecx), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
E_100f06a8:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
