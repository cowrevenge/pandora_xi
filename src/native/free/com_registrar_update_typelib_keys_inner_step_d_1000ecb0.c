/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000ecb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "com_registrar_update_typelib_keys_inner_step_d_1000ecb0.h"

void com_registrar_update_typelib_keys_inner_step_d(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
;
    switch (pnx_entry)
    {
    case 0x1000ececu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000ecec;
    case 0x1000ecf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000ecf4;
    case 0x1000ecfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000ecfa;
    case 0x1000ecfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000ecfe;
    case 0x1000ed04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1000ed04;
    case 0x1000ed0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1000ed0b;
    case 0x1000ed11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1000ed11;
    case 0x1000ed17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1000ed17;
    default: break;
    }
E_1000ecb0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    t1 = arg_0x18;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_eax = arg2;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-8)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329020u)), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), 0u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24))));   /* advapi32.dll!RegCreateKeyExA */
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_1000ecec:
    if (arg_0x1c != 0u)
    {
        ecx = arg_0x1c;
E_1000ecf4:
        t4 = arg_0x18;
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t4));
        edx = t4;
    }
E_1000ecfa:
    if (eax != 0u)
    {
        loc_4 = 0u;
        loc_8 = in_esi;
    }
    else
    {
E_1000ecfe:
        if (xi_ld32(self + (0)) == 0u)
        {
            loc_4 = 0u;
            loc_8 = in_esi;
        }
        else
        {
            ecx = xi_ld32(self + (0));
E_1000ed04:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329024u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));   /* advapi32.dll!RegCloseKey */
E_1000ed0b:
            xi_st32(self + (0), (uint32_t)(0u));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
E_1000ed11:
        xi_st32(self + (0), (uint32_t)(loc_4));
    }
E_1000ed17:
    *out_esi = loc_8;
    return;
}
