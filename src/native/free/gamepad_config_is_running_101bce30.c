/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bce30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gamepad_config_is_running_101bce30.h"
#include "Input_SetFlagToggle_10005600.h"

void gamepad_config_is_running(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101bce3cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101bce3c;
    case 0x101bce4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101bce4c;
    case 0x101bce56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101bce56;
    case 0x101bce67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101bce67;
    case 0x101bce6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101bce6e;
    case 0x101bce76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101bce76;
    case 0x101bce87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101bce87;
    case 0x101bce97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101bce97;
    case 0x101bcea1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101bcea1;
    case 0x101bcea5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101bcea5;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) == 0xffffffffu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_esi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    E_101bce3c: ;
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        *out_edx = in_edx;
        t1 = pnx_gcall_at((pnx_sp0_src - 0x8u), (XI_GLOBAL(uint32_t, 0x103291f8u)), 0x10u, 0u, 0u, 0u, 2u, eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            loc_4 = (uint32_t)(uintptr_t)(self);
            loc_8 = in_esi;
        }
        else
        {
            eax = t1;
            ecx = t2;
            edx = t3;
    E_101bce4c: ;
            if (xi_ld32(pnx_sp0 + (-4)) == 0x103u)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
            }
            else
            {
    E_101bce56: ;
                t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = t4;
                t5 = pnx_gcall_at((pnx_sp0_src - 0x8u), (XI_GLOBAL(uint32_t, 0x10329104u)), 0x10u, 0u, 0u, 0u, 1u, t4);
                t6 = (*out_ecx);
                t7 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(0xffffffffu));
                eax = t5;
                ecx = t6;
                edx = t7;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
            }
        }
    }
    E_101bce67: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u) goto L_101bcea5;
    E_101bce6e: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) <= 90)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        goto L_101bcea1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_101bce76: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1037ca70u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t8 = pnx_gcall_at((pnx_sp0_src - 0x8u), (XI_GLOBAL(uint32_t, 0x10329324u)), 0x10u, 0u, 0u, 0u, 2u, 0u, 0x1037ca70u);
    t9 = (*out_edx);
    if (t8 == 0u)
    {
        eax = t8;
        edx = t9;
    E_101bce87: ;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
        Input_SetFlagToggle(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10455c20u))), eax, eax);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint8_t)(0u));
    }
    E_101bce97: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(0u));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return;
L_101bcea1: ;
    E_101bcea1: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(eax + 1u));
L_101bcea5: ;
    E_101bcea5: ;
    *out_esi = loc_8;
    return;
}
