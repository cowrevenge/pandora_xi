/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed730 */
#define XI_TYPED
#include "YkWndGuildMain_OnKeyDown_101ed730.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndShop_Close_10210840.h"
#include "YkWndShop_Open_102107d0.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcGuildMaxList_100eb1b0.h"
#include "guild_request_buy_or_sell_list_100eb0b0.h"

uintptr_t YkWndGuildMain_OnKeyDown(struct o_1012e6d0_v172 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_101ed430_v4 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    struct o_1012e6d0_v172 *t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_101ecc70_v10 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    struct o_1012e6d0_v172 *t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_101ed763;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_101ed806;
    }
    *out_edx = in_edx;
    {
        pnx_callee_esi = reg_esi;
        ((XI_AT(-8) YkWndShop_Close((struct o_101dca30_0 *)g_10664508, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t1 = (*out_edx);
    t2 = self->a_0[0].f_8_4;
    *out_edx = t1;
    t3 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t2, 1u, t2, (*out_edx), &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_101ed763:;
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_101ed7c3;
    }
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_101ed806;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = (gcGuildMaxList(1u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t6 = ((struct o_1012e6d0_v172 *)(*out_ecx));
    t7 = (*out_edx);
    if (((int32_t)t5) > 0)
    {
        eax = t5;
        goto L_101ed7ad;
    }
    ecx = (uintptr_t)t6;
    edx = t7;
    *out_ecx = (uintptr_t)((struct o_1012e6d0_v172 *)ecx);
    *out_edx = edx;
    t8 = guild_request_buy_or_sell_list((void *)((struct o_1012e6d0_v172 *)(*out_ecx)), 1u, (uintptr_t)((struct o_1012e6d0_v172 *)(*out_ecx)), (*out_edx), (*out_edx), out_ecx, out_edx);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 != 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_101ed7a4;
    }
    eax = t8;
    edx = t10;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t11 = ((XI_AT(-12) YkWndShop_Open((struct o_102107d0_0 *)g_10664508, (uintptr_t *)g_106636b4, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_101ed7a4:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t25 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t26 = (*out_edx);
    *out_edx = t26;
    return t25;
L_101ed7ad:;
    *out_eax = (uint32_t)eax;
    t13 = g_106636b4;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = (uintptr_t)t13;
        t14 = ((XI_AT(-12) YkWndShop_Open((struct o_102107d0_0 *)g_10664508, (uintptr_t *)t13, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_101ed7c3:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t16 = (gcGuildMaxList(0u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t17 = ((struct o_1012e6d0_v172 *)(*out_ecx));
    t18 = (*out_edx);
    if (((int32_t)t16) > 0)
    {
        eax = t16;
        edx = t18;
        goto L_101ed7f4;
    }
    ecx = (uintptr_t)t17;
    edx = t18;
    *out_ecx = (uintptr_t)((struct o_1012e6d0_v172 *)ecx);
    *out_edx = edx;
    t19 = guild_request_buy_or_sell_list((void *)((struct o_1012e6d0_v172 *)(*out_ecx)), 0u, (uintptr_t)((struct o_1012e6d0_v172 *)(*out_ecx)), (*out_edx), (*out_edx), out_ecx, out_edx);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (t19 != 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_101ed7a4;
    }
    edx = t21;
    *out_eax = (uintptr_t)g_106636b0;
    t22 = g_106636b0;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t23 = ((XI_AT(-12) YkWndShop_Open((struct o_102107d0_0 *)g_10664508, (uintptr_t *)t22, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t24 = (*out_edx);
    *out_edx = t24;
    return t23;
L_101ed7f4:;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t27 = ((XI_AT(-12) YkWndShop_Open((struct o_102107d0_0 *)g_10664508, (uintptr_t *)g_106636b0, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
L_101ed806:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildMain_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndGuildMain_OnKeyDown((struct o_1012e6d0_v172 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
