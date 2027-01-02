/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118db0 */
#define XI_TYPED
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkDrawCtrlButton_SetMenuCtrlID_10119970.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_GetTargetButtonPoint_1011abf0.h"
#include "CTkMenuCtrlData_OnKeyDown_10118260.h"
#include "CTkMouse_CTkMouse_SetMousePoint_10124700.h"

uintptr_t CTkMenuCtrlData_SetCursol(uint32_t pnx_entry, struct o_10118db0_1 *self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, struct o_10118db0_1 *machine_esi, uintptr_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10003710_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10003710_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double d13;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118dc0;
        case 2:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118dc5;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118dce;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118dd0;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118ddd;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10118de5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10118de9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10118df5;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10118dfe;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10118e06;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10118e0a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10118e16;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10118e1f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10118e2b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10118e43;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10118e4a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10118e53;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10118e5b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10118e67;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10118e6b;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10118e80;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10118e87;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (((int16_t)arg_0x4) > 0)
    {
        edi = arg_0x4;
    }
    else
    {
    E_10118dc0:;
        edi = 1u;
    }
E_10118dc5:;
    if (((int16_t)edi) <= ((int16_t)self->f_58))
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_58;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_58;
    E_10118dce:;
        edi = eax;
    }
E_10118dd0:;
    if (self->f_4c == ((uint16_t)edi))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | self->f_4c;
        edx = in_edx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | self->f_4c;
    E_10118ddd:;
        l_14.f_0 = eax;
        *out_edi = edi;
        *out_eax = eax;
        t1 = (uintptr_t)(XI_AT(-24) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)self, eax, (*out_eax), (*out_edi), in_edx, (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    E_10118de5:;
        if (eax != 0)
        {
        E_10118de9:;
            t3 = ((struct o_10118db0_v141 *)eax)->f_10;
            ((struct o_10118db0_v141 *)eax)->f_24 = (uint8_t)0u;
            if (t3 != 5u)
            {
            E_10118df5:;
                l_14.f_0 = 0u;
                *out_eax = eax;
                *out_edx = edx;
                t4 = CTkDrawCtrlButton_SetMenuCtrlID((struct o_10119970_0 *)((struct o_10118260_v579 *)(*out_ecx)), 0u, (*out_edx), out_edx);
                t5 = (*out_edx);
                eax = t4;
                edx = t5;
            }
        }
    E_10118dfe:;
        l_14.f_0 = edi;
        *out_edi = edi;
        *out_eax = eax;
        t6 = (uintptr_t)(XI_AT(-24) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)self, edi, (*out_eax), (*out_edi), edx, (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    E_10118e06:;
        if (eax != 0)
        {
        E_10118e0a:;
            t8 = ((struct o_10118db0_v141 *)eax)->f_10;
            ((struct o_10118db0_v141 *)eax)->f_24 = (uint8_t)1u;
            if (t8 != 5u)
            {
            E_10118e16:;
                l_14.f_0 = 3u;
                *out_eax = eax;
                *out_edx = edx;
                t9 = CTkDrawCtrlButton_SetMenuCtrlID((struct o_10119970_0 *)(*out_ecx), 3u, (*out_edx), out_edx);
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
            }
        E_10118e1f:;
            l_14.f_0 = edi;
            self->f_4c = (uint16_t)((uint16_t)edi);
            *out_edi = edi;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t11 = (XI_AT(-24) CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, (struct o_10118170_1 *)self, reg_ebx, (*out_edi), edx, (*out_esi), (*out_edi), (struct o_10118170_1 *)(*out_esi), l_14.f_0, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        E_10118e2b:;
            d13 = (double)((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_48;
            if ((xi_fsw(d13, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
            {
                eax = xi_fsw(d13, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d13, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
            E_10118e43:;
                if (((struct o_10118db0_v201 *)ecx)->f_4e == 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10118db0_v201 *)ecx)->f_4e;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10118db0_v201 *)ecx)->f_4e;
                E_10118e4a:;
                    l_14.f_0 = 9u;
                    *out_edi = edi;
                    t14 = (XI_AT(-24) CTkMenuCtrlData_OnKeyDown(0u, (uintptr_t)self, 9u, in_af, in_cf, in_df, eax, reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    t15 = (*out_edx);
                    eax = t14;
                    edx = t15;
                }
            }
        }
    E_10118e53:;
        if (((uint8_t)arg_0x8) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x8);
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
        }
        else
        {
        E_10118e5b:;
            l_14.f_0 = (uintptr_t)(&l_8);
            *out_edi = edi;
            *out_eax = (uintptr_t)(&l_8);
            t16 = (XI_AT(-24) CTkMenuCtrlData_GetTargetButtonPoint((struct o_1011abf0_0 *)self, (struct o_100033c0_v18 *)(&l_8), (*out_eax), (*out_edi), edx, (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        E_10118e67:;
            if (((uint8_t)eax) == 0u)
            {
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
            }
            else
            {
            E_10118e6b:;
                l_14.f_0 = 0x41900000u;
                l_18.f_0 = (uintptr_t)(&l_8);
                *out_edx = edx;
                t18 = (XI_AT(-28) CTkMouse_CTkMouse_SetMousePoint((struct o_10124700_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), eax, reg_ebx, (*out_edi), (*out_esi), in_fswx, (uintptr_t)(&l_8), 0x41900000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t19 = (*out_edx);
                eax = t18;
                edx = t19;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
            }
        }
    }
E_10118e80:;
    *out_edi = edi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (XI_AT(-20) CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct o_101186a0_1 *)self, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_101186a0_1 *)reg_ebp, (struct o_10076ff0_v2252 *)(*out_edi), (struct o_101181d0_v23 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t20;
E_10118e87:;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_SetCursol(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uint32_t)(uintptr_t)(XI_SP(a18) CTkMenuCtrlData_SetCursol(((a0) == 0x10118dc0u ? 1u : (a0) == 0x10118dc5u ? 2u : (a0) == 0x10118dceu ? 3u : (a0) == 0x10118dd0u ? 4u : (a0) == 0x10118dddu ? 5u : (a0) == 0x10118de5u ? 6u : (a0) == 0x10118de9u ? 7u : (a0) == 0x10118df5u ? 8u : (a0) == 0x10118dfeu ? 9u : (a0) == 0x10118e06u ? 10u : (a0) == 0x10118e0au ? 11u : (a0) == 0x10118e16u ? 12u : (a0) == 0x10118e1fu ? 13u : (a0) == 0x10118e2bu ? 14u : (a0) == 0x10118e43u ? 15u : (a0) == 0x10118e4au ? 16u : (a0) == 0x10118e53u ? 17u : (a0) == 0x10118e5bu ? 18u : (a0) == 0x10118e67u ? 19u : (a0) == 0x10118e6bu ? 20u : (a0) == 0x10118e80u ? 21u : (a0) == 0x10118e87u ? 22u : 0u), (struct o_10118db0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (struct o_10118db0_1 *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (a20), (a21), (a22), (a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28))))
