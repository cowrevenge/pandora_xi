/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100160c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "registry_read_region_code_100160c0.h"

uint32_t registry_read_region_code(uint32_t pnx_entry, uint32_t in_ebx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
;
    switch (pnx_entry)
    {
    case 0x100160d0u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100160d0;
    case 0x100160d2u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100160d2;
    case 0x100160f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; ebx = machine_ebx & 0xffffff00u; goto E_100160f9;
    case 0x100160fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; ebx = machine_ebx & 0xffffff00u; goto E_100160fd;
    case 0x1001612au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; ebx = machine_ebx & 0xffffff00u; goto E_1001612a;
    case 0x1001612eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; ebx = machine_ebx & 0xffffff00u; goto E_1001612e;
    case 0x10016137u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10016137;
    case 0x1001613bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1001613b;
    case 0x10016142u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10016142;
    default: break;
    }
E_100160c0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if ((int32_t)arg_0x4 < 3)
    {
        eax = arg_0x4;
    }
    else
    {
E_100160d0:
        eax = 0u;
    }
E_100160d2:
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xf003fu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10350598u + eax * 4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80000002u));
    arg_0x4 = (uint32_t)(0u);
    *out_eax = t1;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-16)));

    t2 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032901cu)), 0x10u, 0u, 0u, 0u, 5u, 0x80000002u, (uint32_t)(uintptr_t)(t1), 0u, 0xf003fu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));   /* advapi32.dll!RegOpenKeyExA */
    eax = t2;
E_100160f9:
    if (eax != 0u)
    {
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
E_100160fd:
        xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1034f498u));
        t3 = arg_0x4;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(4u));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

        t4 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032900cu))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t3), 0x1034f498u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));   /* advapi32.dll!RegQueryValueExA */
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t3;
E_1001612a:
        if (eax != 0u)
        {
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
E_1001612e:
            eax = arg_0x4;
            ebx = (in_ebx & 0xffffff00u) | arg_0x4 != 0u;
        }
E_10016137:
        if (esi != 0u)
        {
E_1001613b:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

            t7 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329024u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));   /* advapi32.dll!RegCloseKey */
            eax = t7;
        }
    }
E_10016142:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
