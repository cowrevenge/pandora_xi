/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014ca70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_show_delivery_item_message_1014ca70.h"
#include "CTkPost_wraps_strncmp_1014ca20.h"
#include "fn_10312090_10312090.h"
#include "system_message_show_formatted_100a1ab0.h"

void CTkPost_show_delivery_item_message(uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v105 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6146 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10077ed0_v105 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_58.f_0 = in_esi;
    l_5c.f_0 = in_edi;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (g_104dfd98 == 0)
    {
        goto L_1014cb69;
    }
    eax = g_104dfd98;
    if (((int32_t)arg1) <= 0)
    {
        goto L_1014cb69;
    }
    if (((int32_t)arg1) > 8)
    {
        goto L_1014cb69;
    }
    if ((*(uint16_t *)((unsigned char *)eax + XI_BY(0x2c9fc, 0x2d720) + ((int32_t)((uint32_t)arg1)) * XI_BY(72, 76))) != 0xffffu)
    {
        goto L_1014cb69;
    }
    esi = (uintptr_t)(((unsigned char *)eax + XI_BY(0x2c9dc, 0x2d700) + ((int32_t)((uint32_t)arg1)) * XI_BY(72, 76)));
    if (((struct o_1014ca70_v15 *)esi)->f_28 == 0u)
    {
        goto L_1014cb69;
    }
    eax = ((struct o_1014ca70_v15 *)esi)->f_28;
    if (((uint32_t)eax) > 0x3b9ac9ffu)
    {
        goto L_1014cb69;
    }
    l_60.f_0 = esi;
    *out_ecx = (uint32_t)arg1 * 9u;
    *out_edx = in_edx;
    t1 = CTkPost_wraps_strncmp(esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t3;
        goto L_1014cb3a;
    }
    ecx = t2;
    if (((uint16_t)((struct o_1014ca70_v15 *)esi)->f_1c_4) == 0u)
    {
        goto L_1014cb69;
    }
    eax = (uint16_t)((struct o_1014ca70_v15 *)esi)->f_1c_4;
    ecx = ((struct o_1014ca70_v15 *)esi)->f_1e_1;
    if ((uint32_t)eax >= 0xffffu)
    {
        goto L_1014cb69;
    }
    (&l_54.a_c[0])[0] = arg1;
    *(&l_54.a_c[2]) = eax;
    *(&l_54.a_c[3]) = ecx;
    t4 = ((struct o_1014ca70_v15 *)esi)->f_28;
    *(&l_54.a_c[1]) = t4;
    l_60.f_0 = (uintptr_t)(&l_54);
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-100) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    return;
L_1014cb3a:;
    (&l_54.a_c[0])[0] = arg1;
    l_60.f_0 = 0xfu;
    l_64.f_0 = esi + 4u;
    l_68.f_0 = (uintptr_t)(((void *)&l_54.a_c[5]));
    t5 = ((struct o_1014ca70_v15 *)esi)->f_28;
    *(&l_54.a_c[1]) = t5;
    *out_ecx = (uintptr_t)(((void *)&l_54.a_c[5]));
    fn_10312090((struct o_10001520_v178 *)(((void *)&l_54.a_c[5])), esi + 4u, 0xfu, t5, (*out_edx), out_edx);
    t6 = (*out_ecx);
    l_6c.f_0 = (uintptr_t)(&l_54);
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-112) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_1014cb69:;
    return;
}

#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_show_delivery_item_message(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CTkPost_show_delivery_item_message((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
