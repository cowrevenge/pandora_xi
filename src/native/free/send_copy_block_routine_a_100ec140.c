/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ec140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_copy_block_routine_a_100ec140.h"

uint32_t send_copy_block_routine_a(uint32_t pnx_entry, uint32_t arg3, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x100ec149u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_100ec149;
    case 0x100ec171u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_100ec171;
    case 0x100ec184u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_100ec184;
    default: break;
    }
E_100ec140:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_100ec149:
        esi = arg3 + 4u;
        edi = eax + 0x3bfd8u;
        ecx = 0x11u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246064)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246064));
            edx = in_edx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246064));
            ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_100ec171:
            t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (246068));
            *out_eax = eax;
            *out_edx = ecx + 0x3bfd8u;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t2 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(ecx + 0x3bfd8u));
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
    }
E_100ec184:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
