/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c9b0 */
#define XI_TYPED
#include "JkJobChangeKind_OnInitialUpdatePrimitive_1024c9b0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "JkJobChangeRoot_fn_1024c940_1024c940.h"
#include "gcMyroomDancerGet_100f0fa0.h"

void JkJobChangeKind_OnInitialUpdatePrimitive(struct o_1024c9b0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10145810_v2 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct x_menu_album *t6;
    uintptr_t t7;
    struct o_1024c9b0_v30 *t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (gcMyroomDancerGet(&pnx_callee_eax), ((struct o_10145810_v2 *)pnx_callee_eax));
    }
    t2 = (uintptr_t)((struct o_1024c9b0_0 *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        if (((struct o_10145810_v2 *)eax)->f_40 == 0u)
        {
            *out_eax = (uintptr_t)((struct o_10145810_v2 *)eax);
            *out_edx = edx;
            t4 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
        *out_eax = eax;
        *out_edx = edx;
        t6 = *((struct x_menu_album **)&g_10668c78.a_0[0].p_4c8);
        {
            pnx_callee_eax = (*out_eax);
            t7 = (JkJobChangeRoot_fn_1024c940((struct o_1014d8e0_0 *)t6, &pnx_callee_eax), pnx_callee_eax);
        }
        t8 = ((struct o_1024c9b0_v30 *)(*out_ecx));
        t9 = (*out_edx);
        if (t7 == ((struct o_10669138 *)&g_10668c78.a_0[0].p_4c0)->f_0_4)
        {
            eax = t7;
            edx = t9;
            goto L_1024c9ef;
        }
        eax = t7;
        ecx = (uintptr_t)t8;
        edx = t9;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (JkJobChangeRoot_fn_1024c940((struct o_1014d8e0_0 *)((struct o_1024c9b0_v30 *)ecx), &pnx_callee_eax), pnx_callee_eax);
        }
        t11 = (*out_edx);
        if (t10 != ((struct o_1066913c *)&g_10668c78.a_0[0].p_4c4)->f_0_4)
        {
            eax = t10;
            edx = t11;
            goto L_1024ca07;
        }
        eax = t10;
        edx = t11;
    L_1024c9ef:;
        *out_eax = eax;
        *out_edx = edx;
        t12 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 1u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t13 = (*out_edx);
        *out_edx = t13;
        t14 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
L_1024ca07:;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JkJobChangeKind_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) (XI_SP(a2) JkJobChangeKind_OnInitialUpdatePrimitive((struct o_1024c9b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
