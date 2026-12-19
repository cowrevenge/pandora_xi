/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10008770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DirectInput_ReleaseDevice_10008770.h"

uint32_t DirectInput_ReleaseDevice(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x1000877bu: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000877b;
    case 0x10008784u: eax = in_eax; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10008784;
    case 0x1000879fu: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000879f;
    case 0x100087bfu: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100087bf;
    default: break;
    }
E_10008770:
    if ((int32_t)arg1 >= 0)
    {
        eax = arg1;
    }
    else
    {
E_1000877b:
        if ((XI_GLOBAL(uint32_t, 0x10455c28u)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10455c28u));
E_10008784:
            t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (44))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(eax));
            t2 = in_ecx;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10455c28u)) + (0));
            t3 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10455c28u)) + (0));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10455c28u))));
            t4 = machine_edx;
            XI_GLOBAL(uint32_t, 0x10455c28u) = (uint32_t)(0u);
;
            edx = t4;
        }
E_1000879f:
        t5 = xi_ld32(self + (144));
        *out_eax = t5;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), (uint32_t)(uintptr_t)(t5));
        xi_st32(self + (144), (uint32_t)(0u));
        XI_GLOBAL(uint32_t, 0x10455c28u) = (uint32_t)(0u);
;
        eax = t6;
    }
E_100087bf:
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
