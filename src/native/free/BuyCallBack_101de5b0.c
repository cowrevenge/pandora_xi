/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101de5b0 */
#define XI_TYPED
#include "BuyCallBack_101de5b0.h"
#include "BuyYnCallBack_101de640.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t BuyCallBack(uintptr_t arg1, uintptr_t arg2, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v105 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10077ed0_v105 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    l_58.f_0 = in_esi;
    if (((int32_t)arg1) <= 0)
    {
        goto L_101de629;
    }
    l_5c.f_0 = in_edi;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_60.f_0 = (uintptr_t)(&l_54);
    t1 = g_10663478.f_0_4;
    t2 = g_1066347c;
    *((uint16_t *)&l_54.p_8) = (uint16_t)0x5eu;
    (&l_54.a_c[0])[0] = (uint32_t)((uint16_t)t1);
    *(&l_54.a_c[1]) = arg1;
    *(&l_54.a_c[2]) = (uint32_t)((uint32_t)t2 * (uint32_t)arg1);
    *out_edx = (uintptr_t)(&l_54);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-100) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10001520_v178 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    t4 = (uintptr_t)g_10664510;
    *((uint16_t *)((unsigned char *)&g_10663478.f_0_4 + 2)) = (uint16_t)((uint16_t)arg1);
    l_60.f_0 = 0u;
    l_64.f_0 = 1u;
    l_68.f_0 = 0u;
    l_6c.f_0 = 0u;
    l_70.f_0 = 0u;
    l_74.f_0 = arg2;
    l_78.f_0 = (uintptr_t)c_101de640;
    *out_eax = arg2;
    *out_edx = t3;
    t5 = (uint32_t)(XI_AT(-124) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)t4, 0u, 0u, 1u, 0u, (uintptr_t)c_101de640, arg2, 0u, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_101de629:;
    l_5c.f_0 = 0u;
    l_60.f_0 = 0u;
    *out_edx = in_edx;
    t7 = (XI_AT(-100) BuyYnCallBack(0u, 0u, in_eax, (uint32_t)(*out_edx), out_ecx, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
}

#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78

/* the judge's shim includes this file and calls it with 32-bit words */
#define BuyCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) BuyCallBack((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
