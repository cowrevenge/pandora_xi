/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e73c5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetD3DRegValue_102e73c5.h"

uint32_t GetD3DRegValue(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x102e73e6u: ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102e73e6;
    case 0x102e7410u: ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_102e7410;
    case 0x102e7418u: ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_102e7418;
    case 0x102e741du: ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e741d;
    default: break;
    }
E_102e73c5:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10346420u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80000002u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-12)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329008u))), 0x10u, 0u, 0u, 0u, 3u, 0x80000002u, 0x10346420u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));   /* advapi32.dll!RegOpenKeyA */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        loc_4 = in_ebp;
        goto L_102e741d;
    }
    ecx = t2;
    edx = t3;
E_102e73e6:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t4 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032900cu)), 0x10u, 0u, 0u, 0u, 6u, 0u, (uint32_t)(uintptr_t)(arg2), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16))));   /* advapi32.dll!RegQueryValueExA */
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329024u)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* advapi32.dll!RegCloseKey */
    if (t4 != 0u)
    {
        loc_4 = in_ebp;
        goto L_102e741d;
    }
E_102e7410:
    if (xi_ld32(pnx_sp0 + (-12)) != arg1)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_102e741d;
    }
E_102e7418:
    *out_esi = in_esi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return 1u;
L_102e741d: ;
E_102e741d:
    *out_esi = in_esi;
    *out_ebp = loc_4;
    return 0u;
    return 0u;
}
