/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210aa0 */
#define XI_TYPED
#include "recv_0x03D_shop_sell_window_10210aa0.h"
#include "YkWndShop_add_sell_item_1020fee0.h"

/* not converted yet: system_message_show_formatted */
#ifdef XI_JUDGE32
#include "system_message_show_formatted_100a1ab0.h"
#ifdef XI_STACK
#define system_message_show_formatted(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_show_formatted)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define system_message_show_formatted(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(system_message_show_formatted)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t system_message_show_formatted(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define system_message_show_formatted(sp, ...) (system_message_show_formatted)(__VA_ARGS__)
#endif
/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t recv_0x03D_shop_sell_window(uintptr_t self, struct o_10210aa0_1 *arg3, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v105 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_100013c0_t3 l_64;
    struct o_10010020_4 l_60;
    struct o_10010020_4 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10077ed0_v105 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10004f10_18 *t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_58.f_0 = in_esi;
    if (arg3->f_9 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | arg3->f_9;
        goto L_10210ac9;
    }
    t1 = arg3->f_4;
    l_5c.f_0 = t1;
    t2 = ((uint32_t)self & 0xffffff00u) | arg3->f_8;
    l_60.f_0 = t2;
    *out_eax = t1;
    *out_edx = in_edx;
    t3 = ((XI_AT(-100) YkWndShop_add_sell_item((struct o_1020fee0_0 *)g_1066451c, t2, t1, (uint32_t)reg_edi, (uint32_t)(*out_edx), (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
L_10210ac9:;
    l_5c.f_0 = in_edi;
    t5 = (in_edx & 0xffffff00u) | arg3->f_8;
    l_60.f_0 = t5;
    l_64.f_0 = 0u;
    *out_eax = (uint32_t)eax;
    t6 = ((struct o_10004f10_18 *)CTkInspect_fn_100eb490(0u, t5, out_edx));
    t7 = arg3->f_c;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (t7 <= 1u)
    {
        edx = (uintptr_t)t6;
        *((uint16_t *)&l_54.p_8) = (uint16_t)0xe9u;
    }
    else
    {
        edx = (uintptr_t)t6;
        esi = t7;
        *((uint16_t *)&l_54.p_8) = (uint16_t)0xe8u;
        ((struct o_10002780_0 *)&l_54.a_c[1])->f_0 = esi;
    }
    l_5c.f_0 = (uintptr_t)(&l_54);
    (&l_54.a_c[0])[0] = (uint32_t)(*((uint16_t *)edx));
    *out_eax = *((uint16_t *)edx);
    *out_edx = edx;
    t8 = *((uint16_t *)edx);
    {
        pnx_callee_eax = (*out_eax);
        t9 = system_message_show_formatted(-96, 0x0u, (uintptr_t)(&l_54), in_df, reg_ebp, reg_edi, (*out_edx), (*out_esi), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t10 = (*out_edx);
    *out_esi = l_58.f_0;
    *out_edx = t10;
    return ((uint32_t)t9 & 0xffffff00u) | 1u;
}

#undef system_message_show_formatted
#undef CTkInspect_fn_100eb490
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x03D_shop_sell_window(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) recv_0x03D_shop_sell_window((uintptr_t)(uintptr_t)(a0), (struct o_10210aa0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
