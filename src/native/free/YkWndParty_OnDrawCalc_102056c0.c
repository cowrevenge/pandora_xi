/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102056c0 */
#define XI_TYPED
#include "YkWndParty_OnDrawCalc_102056c0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "StringPageDestroyAll_10152f20.h"
#include "party_is_leader_or_solo_10201690.h"

void YkWndParty_OnDrawCalc(struct o_102056c0_0 *self, uint32_t arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10140270_v156 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t2;
    struct o_102056c0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_14_4 == 0xffffffffu)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = g_1057876c;
        t2 = self->f_18;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t3 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)t1, &pnx_callee_eax), ((struct o_102056c0_t3 *)pnx_callee_eax));
        }
        t4 = (uintptr_t)((void *)(*out_ecx));
        t5 = (*out_edx);
        if (t3 == 0)
        {
            ecx = t4;
            edx = t5;
            edi = t2;
            goto L_10205718;
        }
        eax = (uintptr_t)t3;
        edi = t2;
        t6 = ((struct o_102056c0_t3 *)eax)->f_124;
        if ((t6 >> 0x14u) & 1u)
        {
            edx = t6 >> 0x14u;
            goto L_102056f8;
        }
        ecx = t6;
        edx = t6 >> 0x14u;
        if (!((((uint32_t)ecx) >> 0x15u) & 1u))
        {
            ecx = ((uint32_t)ecx) >> 0x15u;
            goto L_10205718;
        }
    L_102056f8:;
        if (g_104dfd98 == 0)
        {
            ecx = g_104dfd98;
            goto L_10205718;
        }
        ecx = g_104dfd98;
        if (((struct o_10014220_v6 *)ecx)->f_3c390 == ((struct o_102056c0_t3 *)eax)->f_78)
        {
            ecx = ((struct o_10014220_v6 *)ecx)->f_3c390;
            edx = ((struct o_102056c0_t3 *)eax)->f_78;
            goto L_10205718;
        }
        ecx = ((struct o_10014220_v6 *)ecx)->f_3c390;
        edx = ((struct o_102056c0_t3 *)eax)->f_78;
        self->f_18 = 1u;
    L_1020571f:;
        if (edi != self->f_18)
        {
            eax = self->f_18;
            if (((uint32_t)eax) != 0u)
            {
                *out_eax = (uint32_t)eax;
                *out_edx = edx;
                t10 = StringPageDestroyAll(((void *)(*out_ecx)), 0xfu, (*out_edx), 0xeu, 0xfu, &pnx_callee_eax, out_ecx, out_edx);
                t11 = (*out_edx);
                t12 = ((uint32_t)t10 & 0xffff0000u) | self->f_14_2;
                eax = t12;
                edx = t11;
                loc_8 = t10;
                loc_c = t12;
            }
            else
            {
                *out_eax = (uint32_t)eax;
                *out_edx = edx;
                t7 = StringPageDestroyAll(((void *)(*out_ecx)), 0x10u, (*out_edx), 0xeu, 0x10u, &pnx_callee_eax, out_ecx, out_edx);
                t8 = (*out_edx);
                t9 = ((uint32_t)t8 & 0xffff0000u) | self->f_14_2;
                eax = t7;
                edx = t9;
                loc_8 = t7;
                loc_c = t9;
            }
            *out_edx = edx;
            t13 = self->f_8;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                ((XI_AT(-16) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)t13, loc_c, loc_8, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
            }
            t14 = (*out_ecx);
            t15 = (*out_edx);
            ecx = t14;
            edx = t15;
        }
    }
    if (self->f_1c != 0u)
    {
        eax = self->f_1c;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t16 = (party_is_leader_or_solo(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t17 = (*out_edx);
        if (t16 != self->f_1c)
        {
            eax = t16;
            edx = t17;
            t18 = (uintptr_t)self->f_8;
            (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t18, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
        }
    }
    XI_CALL_AT(-4, (uintptr_t)self->f_0->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    return;
L_10205718:;
    self->f_18 = 0u;
    goto L_1020571f;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndParty_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YkWndParty_OnDrawCalc((struct o_102056c0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
