/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101583f0 */
#define XI_TYPED
#include "CTkInputCtrl_Loop_step_GetFlag82_101583f0.h"
#include "CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0_1009af60.h"
#include "Target_GetFlag82_101578d0.h"
#include "Target_GetFlag83_101578e0.h"
#include "config_get_value_10193850.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void CTkInputCtrl_Loop_step_GetFlag82(uint32_t pnx_entry, struct o_101583f0_1 *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_eax, struct o_10057fb0_v30922 *machine_edi, struct o_101583f0_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    struct o_101583f0_10 *t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_101583f0_10 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10158402;
        case 2:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_101583f0_10 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10158422;
        case 3:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_101583f0_10 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10158429;
        case 4:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_101583f0_10 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015842d;
        case 5:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_101583f0_10 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1015843f;
        case 6:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_101583f0_10 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10158441;
        case 7:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_101583f0_10 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10158443;
        case 8:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_101583f0_10 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10158461;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        edi = t1;
    E_10158402:;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t3 = (Target_GetFlag82((struct o_101578d0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t4 = ((struct o_101583f0_10 *)(*out_ecx));
        t5 = (*out_edx);
        *out_edx = ((uint32_t)t5 & 0xffffff00u) | ((uint8_t)t3);
        t6 = l_4;
        {
            pnx_callee_eax = t3;
            t7 = (Target_GetFlag83((struct o_101578e0_0 *)t4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t8 = (uintptr_t)((struct o_101583f0_10 *)(*out_ecx));
        t9 = (*out_edx);
        if (self->f_d0 == 0)
        {
            loc_4 = (t6 & 0xffffff00u) | ((uint8_t)t3);
            loc_8 = (l_8 & 0xffffff00u) | ((uint8_t)t7);
            goto L_10158441;
        }
        eax = self->f_d0;
        ecx = t8;
        edx = t9;
        loc_4 = (t6 & 0xffffff00u) | ((uint8_t)t3);
        loc_8 = (l_8 & 0xffffff00u) | ((uint8_t)t7);
    E_10158422:;
        if (self->f_22 == 0u)
        {
            goto L_10158441;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_22;
    E_10158429:;
        if (((uint8_t)edx) == 0u)
        {
            goto L_10158441;
        }
    E_1015842d:;
        {
            pnx_callee_eax = eax;
            t10 = (config_get_value(0xc0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        if (t10 != 1u)
        {
            goto L_10158441;
        }
        eax = t10;
    E_1015843f:;
    L_10158443:;
    E_10158443:;
        {
            *out_edx = (uint8_t)loc_4;
            (XI_AT(-32) CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0((struct o_1005e700_0 *)((struct o_10057fb0_v30922 *)edi), eax, (uint8_t)loc_4, (uint8_t)loc_8, reg_eax, (struct o_1009af60_5 *)reg_ebx, (*out_esi), &pnx_callee_ebx, out_ecx, out_edx));
        }
    }
E_10158461:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10158441:;
E_10158441:;
    eax = 0u;
    goto L_10158443;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_Loop_step_GetFlag82(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) CTkInputCtrl_Loop_step_GetFlag82(((a0) == 0x10158402u ? 1u : (a0) == 0x10158422u ? 2u : (a0) == 0x10158429u ? 3u : (a0) == 0x1015842du ? 4u : (a0) == 0x1015843fu ? 5u : (a0) == 0x10158441u ? 6u : (a0) == 0x10158443u ? 7u : (a0) == 0x10158461u ? 8u : 0u), (struct o_101583f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10057fb0_v30922 *)(uintptr_t)(a7), (struct o_101583f0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
