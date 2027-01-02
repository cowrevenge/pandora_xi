/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200580 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMessageReply2_fn_10200580_10200580.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndMessage_YkWndMessage_do_AddMessage7Code37B_10200080.h"
#include "YkWndMessage_YkWndMessage_menu_msgline_101ffff0.h"
#include "menu_mes2frnd_fn_102002e0_102002e0.h"

uintptr_t YkWndMessageReply2_fn_10200580(struct o_10200580_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_101d1e90_v203 *ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint16_t)arg1) != 5u)
    {
        eax = (uintptr_t)self;
        edx = in_edx;
        goto L_10200605;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_102005d3;
    }
    if (((uint32_t)((int16_t)arg2)) == 2u)
    {
        goto L_102005a2;
    }
    if (((uint32_t)((int16_t)arg2)) != 3u)
    {
        eax = (uintptr_t)self;
        edx = in_edx;
        goto L_102005f6;
    }
    *out_eax = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-4) menu_mes2frnd_fn_102002e0((void *)self, (*out_edx), out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_102005a2:;
    if (g_10663ab8 == 0)
    {
        eax = (uintptr_t)self;
        edx = in_edx;
        goto L_102005f6;
    }
    ecx = g_10663ab8;
    t3 = self->a_0[0].f_24_4;
    t4 = self->a_0[0].f_20_4;
    t5 = self->a_0[0].f_1c_4;
    t6 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
    *out_edx = t5;
    t7 = ((XI_AT(-20) YkWndMessage_YkWndMessage_do_AddMessage7Code37B(0u, (struct o_10200080_1 *)ecx, t3, t6, t5, t4, t6, reg_esi, (struct o_10200080_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103851fc), reg_esi, out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_102005d3:;
    if (g_10663ab8 == 0)
    {
        eax = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        ecx = g_10663ab8;
        t11 = self->a_0[0].f_24_4;
        t12 = self->a_0[0].f_20_4;
        t13 = self->a_0[0].f_1c_4;
        t14 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
        *out_edx = t13;
        t15 = (uint32_t)(XI_AT(-24) YkWndMessage_YkWndMessage_menu_msgline((struct o_101ffff0_0 *)ecx, t11, (uintptr_t)(&self->a_0[0].f_30_4), t14, t13, t12, reg_ebx, reg_edi, reg_esi, 0u, &reg_ecx, out_edx));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
L_102005f6:;
    *out_eax = eax;
    *out_edx = edx;
    t17 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103851fc), reg_esi, out_edx));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
L_10200605:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessageReply2_fn_10200580(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndMessageReply2_fn_10200580((struct o_10200580_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
