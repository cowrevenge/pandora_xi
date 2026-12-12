/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000f370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "com_registrar_update_typelib_keys_inner_step_a_1000f370.h"

uint32_t com_registrar_update_typelib_keys_inner_step_a(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_esi)
{
    unsigned char pnx_frame[4228];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 4188;
uint32_t eax;
    uint32_t loc_100c;
    uint32_t t1;
    uint32_t t2;
    ;
;
    switch (pnx_entry)
    {
    case 0x1000f3aeu: eax = in_eax; loc_100c = xi_ld32(pnx_sp0 + (-4108)); goto E_1000f3ae;
    case 0x1000f3bau: eax = in_eax; in_esi = xi_ld32(pnx_sp0 + (-4108)); *out_esi = xi_ld32(pnx_sp0 + (-4108)); goto E_1000f3ba;
    case 0x1000f3c3u: in_esi = xi_ld32(pnx_sp0 + (-4108)); *out_esi = xi_ld32(pnx_sp0 + (-4108)); goto E_1000f3c3;
    case 0x1000f3eau: eax = in_eax; goto E_1000f3ea;
    case 0x1000f3f2u: eax = in_eax; goto E_1000f3f2;
    case 0x1000f401u: in_esi = xi_ld32(pnx_sp0 + (-4108)); *out_esi = xi_ld32(pnx_sp0 + (-4108)); goto E_1000f401;
    default: break;
    }
E_1000f370:
    xi_st32(pnx_sp0 + (-4108), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4124), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4104))));
    xi_st32(pnx_sp0 + (-4132), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4140), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4144), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4148), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4152), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4156), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-4104), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4104));
    xi_st32(pnx_sp0 + (-4160), xi_ld32(pnx_sp0 + (-4108)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329014u)))(arg1, 0u, 0u, 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4104)), 0u, 0u, 0u, 0u);   /* advapi32.dll!RegQueryInfoKeyA */
    if (t1 == 0u) goto L_1000f3ba;
    loc_100c = in_esi;
L_1000f3ae: ;
E_1000f3ae:
    *out_esi = loc_100c;
    return 0u;
L_1000f3ba: ;
E_1000f3ba:
    if (1u) goto L_1000f401;
E_1000f3c3:
    xi_st32(pnx_sp0 + (-4112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4124), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4100))));
    xi_st32(pnx_sp0 + (-4132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096))));
    xi_st32(pnx_sp0 + (-4136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4140), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-4100), (uint32_t)(0x1000u));
    *out_eax = 0u;
    xi_st32(pnx_sp0 + (4108), xi_ld32(pnx_sp0 + (-4108)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329010u)))(arg1, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4096)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4100)), 0u, 0u, 0u, 0u);   /* advapi32.dll!RegEnumValueA */
    if (t2 != 0u)
    {
        loc_100c = in_esi;
        goto L_1000f3ae;
    }
    eax = t2;
E_1000f3ea:
    if (xi_ld8(pnx_sp0 + (-4096)) == 0u)
    {
        loc_100c = xi_ld32(pnx_sp0 + (-4108));
        goto L_1000f3ae;
    }
E_1000f3f2:
    *out_esi = xi_ld32(pnx_sp0 + (-4108));
    return 1u;
L_1000f401: ;
E_1000f401:
    *out_esi = in_esi;
    return 0u;
    return eax;
}
