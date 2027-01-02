/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149750 */
#define XI_TYPED
#include "CTkPersonaMainSubB_OnKey_10149750.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_10149130.h"
#include "CTkPersonaMainSubB_do_wraps_GetCurPos_a_a_101490c0.h"
#include "CTkPersonaMainSubB_wraps_GetCurPos_10149040.h"
#include "CTkPersonaMainSubB_wraps_GetCurPos_a_10149070.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t CTkPersonaMainSubB_OnKey(struct o_10149750_0 *self, uint32_t arg1, uint32_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_100024f0_v65 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint16_t)arg1) != 5u)
    {
        goto L_101497f3;
    }
    *out_edx = in_edx;
    t1 = CTkPersonaMainSubB_wraps_GetCurPos_a((struct o_10149070_0 *)self);
    t2 = (*out_edx);
    if (((int32_t)t1) >= 0)
    {
        eax = t1;
        edx = t2;
        goto L_10149771;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10149771:;
    if (self->f_50 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_50;
        goto L_10149792;
    }
    *out_edx = edx;
    t3 = CTkPersonaMainSubB_wraps_GetCurPos_a((struct o_10149070_0 *)self);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = CTkPersonaMainSubB_wraps_GetCurPos((struct o_10149040_0 *)self, t3, out_ecx, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t6, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return ((uint32_t)t8 & 0xffffff00u) | 1u;
L_10149792:;
    if (self->f_52 == 0u)
    {
        goto L_101497d8;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (CTkPersonaMainSubB_do_wraps_GetCurPos_a_a((struct o_101490c0_0 *)self, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_edx);
    if (((uint8_t)t10) != 0u)
    {
        edx = t11;
        goto L_101497ba;
    }
    edx = t11;
    *out_edx = edx;
    t12 = CTkPersonaMainSubB_do_wraps_GetCurPos_a((struct o_101490c0_0 *)self, (*out_edx), out_ecx, out_edx);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (((uint8_t)t12) != 0u)
    {
        edx = t14;
        goto L_101497ba;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t15 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t16 = (*out_edx);
    *out_edx = t16;
    return (uint32_t)t15 & 0xffffff00u;
L_101497ba:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10371998), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)t18, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t21 = (*out_edx);
    *out_edx = t21;
    return ((uint32_t)t20 & 0xffffff00u) | 1u;
L_101497d8:;
    *out_edx = edx;
    t22 = g_10578158;
    t23 = (XI_AT(-12) ChatLog_AddMessage7Code37B((uintptr_t)t22, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, in_zf, 0xb2u, 0xb2u >> 8, 0xb2u >> 16, &pnx_callee_eax, out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = (XI_AT(-8) YmSePlayBeep((void **)t24, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t27 = (*out_edx);
    *out_edx = t27;
    return (uint32_t)t26 & 0xffffff00u;
L_101497f3:;
    if (((uint16_t)arg1) != 6u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        edx = in_edx;
        goto L_1014981f;
    }
    if (self->f_50 != 0u)
    {
        eax = (((in_eax & 0xffff0000u) | ((uint16_t)arg1)) & 0xffffff00u) | self->f_50;
        goto L_10149816;
    }
    t28 = self->f_8;
    *out_edx = in_edx;
    t29 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t28, 1u, t28, (*out_edx), &pnx_callee_eax, out_edx));
    t30 = (*out_edx);
    *out_edx = t30;
    return (uint32_t)t29 & 0xffffff00u;
L_10149816:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t31 = CTkPersonaMainSubB_wraps_GetCurPos((struct o_10149040_0 *)self, 0u, out_ecx, out_edx);
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
L_1014981f:;
    *out_edx = edx;
    return ((uint32_t)eax) & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubB_OnKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) CTkPersonaMainSubB_OnKey((struct o_10149750_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
