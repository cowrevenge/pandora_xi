/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102004b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMessageReply1_OnKeyDown_102004b0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndMessageReply_OpenYesno_102001a0.h"
#include "YkWndMessage_Send_Uli_101ffbc0.h"

/* not converted yet: YkWndMessageReply1_OnKeyDown_shared_step */
#ifdef XI_JUDGE32
#include "YkWndMessageReply1_OnKeyDown_shared_step_100f7590.h"
#ifdef XI_STACK
#define YkWndMessageReply1_OnKeyDown_shared_step(sp, a0, a1, a2, a3, a5, ...) ((uintptr_t)(uint32_t)(YkWndMessageReply1_OnKeyDown_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a5)))
#else
#define YkWndMessageReply1_OnKeyDown_shared_step(sp, a0, a1, a2, a3, a5, ...) ((uintptr_t)(uint32_t)(YkWndMessageReply1_OnKeyDown_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t YkWndMessageReply1_OnKeyDown_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define YkWndMessageReply1_OnKeyDown_shared_step(sp, ...) (YkWndMessageReply1_OnKeyDown_shared_step)(__VA_ARGS__)
#endif
uintptr_t YkWndMessageReply1_OnKeyDown(struct o_102004b0_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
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
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1020053f;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_10200510;
    }
    if (((uint32_t)((int16_t)arg2)) == 2u)
    {
        goto L_10200508;
    }
    if ((((uint32_t)((int16_t)arg2)) - 2u) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 4u;
        edx = in_edx;
        goto L_10200530;
    }
    t1 = self->a_0[0].f_24_4;
    t2 = self->a_0[0].f_20_4;
    t3 = self->a_0[0].f_1c_4;
    t4 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
    *out_eax = t3;
    *out_edx = t2;
    {
        l_18.f_0 = t4;
        l_14.f_0 = t3;
        t5 = ((uint32_t)YkWndMessageReply1_OnKeyDown_shared_step(-28, t1, (uintptr_t)c_10200230, 0x19u, t2, &pnx_callee_eax, 0u, 0u, t2, t1, (uintptr_t)c_10200230, 0x19u));
    }
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        eax = t5;
        edx = t6;
        goto L_10200530;
    }
    eax = t5;
    edx = t6;
    g_10663ac8 = (uint8_t)1u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t7 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103851e8), reg_esi, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_10200508:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 2u;
    *out_edx = in_edx;
    t9 = (XI_AT(-4) YkWndMessageReply_OpenYesno((void *)self, (*out_edx), out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_10200510:;
    if (g_10663ab8 == 0)
    {
        eax = (uintptr_t)g_10663ab8;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)g_10663ab8;
        t11 = self->a_0[0].f_24_4;
        t12 = self->a_0[0].f_20_4;
        t13 = self->a_0[0].f_1c_4;
        t14 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
        *out_edx = t13;
        t15 = (uint32_t)(XI_AT(-20) YkWndMessage_Send_Uli((struct o_101ffbc0_0 *)((struct o_101d1e90_v203 *)eax), t11, t14, t13, t12, reg_ebx, reg_edi, reg_esi, 0u));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
L_10200530:;
    *out_eax = eax;
    *out_edx = edx;
    t17 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103851e8), reg_esi, out_edx));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
L_1020053f:;
    *out_edx = edx;
    return eax;
}

#undef YkWndMessageReply1_OnKeyDown_shared_step
#undef l_14
#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessageReply1_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndMessageReply1_OnKeyDown((struct o_102004b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
