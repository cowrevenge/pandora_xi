/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101583f0 */
#define XI_TYPED
#include "CTkInputCtrl_Loop_step_GetFlag82_101583f0.h"
#include "Target_GetFlag82_101578d0.h"
#include "Target_GetFlag83_101578e0.h"
#include "config_get_value_10193850.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0_1009af60.h"
#ifdef XI_STACK
#define CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0(sp, ...) (CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0)(__VA_ARGS__)
#endif
void CTkInputCtrl_Loop_step_GetFlag82(uint32_t pnx_entry, struct o_101583f0_1 *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_eax, struct o_10084560_v0 *machine_edi, struct o_101583f0_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    struct o_10084560_v0 *t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    struct o_101583f0_10 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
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
            in_edi = l_10;
            in_esi = l_c;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10158402;
        case 2:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_101583f0_10 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10158422;
        case 3:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_101583f0_10 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10158429;
        case 4:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_101583f0_10 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1015842d;
        case 5:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_101583f0_10 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_1015843f;
        case 6:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_101583f0_10 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10158441;
        case 7:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_101583f0_10 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10158443;
        case 8:
            eax = machine_eax;
            ecx = (uintptr_t)((struct o_101583f0_10 *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_10;
            in_esi = l_c;
            loc_8 = l_8;
            loc_4 = l_4;
            *out_edi = l_10;
            *out_esi = l_c;
            goto E_10158461;
        default:
            break;
    }
E_101583f0:;
    *out_edx = in_edx;
    t1 = ((struct o_10084560_v0 *)menu_fulllog_fn_101cc4f0());
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        edi = (uintptr_t)t1;
    E_10158402:;
        *out_edx = edx;
        t3 = (Target_GetFlag82((struct o_101578d0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        t4 = ((struct o_101583f0_10 *)(*out_ecx));
        t5 = (*out_edx);
        *out_edx = ((uint32_t)t5 & 0xffffff00u) | ((uint8_t)t3);
        t6 = l_4;
        t7 = (Target_GetFlag83((struct o_101578e0_0 *)t4, &pnx_callee_eax), pnx_callee_eax);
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
        t10 = (config_get_value(0xc0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        if (t10 != 1u)
        {
            goto L_10158441;
        }
        eax = t10;
    E_1015843f:;
    L_10158443:;
    E_10158443:;
        (CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0(-32, (uintptr_t)((struct o_10084560_v0 *)edi), eax, (uint8_t)loc_4, (uint8_t)loc_8, eax, 0u, 0u, &pnx_callee_ebx, out_ecx, out_edx), 0u);
    }
E_10158461:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10158441:;
E_10158441:;
    eax = 0u;
    goto L_10158443;
}

#undef CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_Loop_step_GetFlag82(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) CTkInputCtrl_Loop_step_GetFlag82(((a0) == 0x10158402u ? 1u : (a0) == 0x10158422u ? 2u : (a0) == 0x10158429u ? 3u : (a0) == 0x1015842du ? 4u : (a0) == 0x1015843fu ? 5u : (a0) == 0x10158441u ? 6u : (a0) == 0x10158443u ? 7u : (a0) == 0x10158461u ? 8u : 0u), (struct o_101583f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10084560_v0 *)(uintptr_t)(a7), (struct o_101583f0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
