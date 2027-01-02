/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec660 */
#define XI_TYPED
#include "recv_0x082_guild_buy_101ec660.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t recv_0x082_guild_buy(uintptr_t arg3, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v105 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10077ed0_v105 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_58.f_0 = in_ebx;
    l_5c.f_0 = in_esi;
    if (((struct o_101ec660_0 *)arg3)->f_4 != 0u)
    {
        esi = (in_esi & 0xffff0000u) | ((struct o_101ec660_0 *)arg3)->f_4;
        goto L_101ec6bb;
    }
    if (((struct o_101ec660_0 *)arg3)->f_7 == 0xfbu)
    {
        ecx = (uintptr_t)g_10578158;
        ebx = ((uint32_t)arg3 & 0xffffff00u) | ((struct o_101ec660_0 *)arg3)->f_7;
        goto L_101ec6a9;
    }
    ecx = (uintptr_t)g_10578158;
    ebx = ((uint32_t)arg3 & 0xffffff00u) | ((struct o_101ec660_0 *)arg3)->f_7;
    if (((uint8_t)ebx) == 0xfdu)
    {
        goto L_101ec697;
    }
    l_60.f_0 = 0x9bu;
    *out_ebx = ebx;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = (XI_AT(-100) ChatLog_AddMessage7Code37B((uintptr_t)((struct o_100024f0_v65 *)ecx), 0u, 0u, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0x9bu, 0x9bu >> 8, 0x9bu >> 16, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t2;
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
L_101ec697:;
    l_60.f_0 = 0x9au;
    *out_ebx = ebx;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t3 = (XI_AT(-100) ChatLog_AddMessage7Code37B((uintptr_t)((struct o_100024f0_v65 *)ecx), 0u, 0u, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0x9au, 0x9au >> 8, 0x9au >> 16, &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t4;
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
L_101ec6a9:;
    l_60.f_0 = 0xa3u;
    *out_ebx = ebx;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t5 = (XI_AT(-100) ChatLog_AddMessage7Code37B((uintptr_t)((struct o_100024f0_v65 *)ecx), 0u, 0u, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0xa3u, 0xa3u >> 8, 0xa3u >> 16, &pnx_callee_eax, out_edx));
    t6 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t6;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_101ec6bb:;
    if (((struct o_101ec660_0 *)arg3)->f_7 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_101ec660_0 *)arg3)->f_7;
        goto L_101ec6da;
    }
    eax = (in_eax & 0xffffff00u) | ((struct o_101ec660_0 *)arg3)->f_7;
    l_60.f_0 = 0x81u;
    *out_ebx = arg3;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t7 = (XI_AT(-100) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0x81u, 0x81u >> 8, 0x81u >> 16, &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t8;
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
L_101ec6da:;
    if (((int8_t)((uint32_t)eax)) >= 0)
    {
        edx = (uint32_t)((int8_t)((uint32_t)eax));
    }
    else
    {
        edx = (uint32_t)((int8_t)((uint32_t)eax));
        edx = -((uint32_t)edx);
    }
    l_60.f_0 = in_edi;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((int32_t)edx) <= 1)
    {
        *((uint16_t *)&l_54.p_8) = (uint16_t)0xa6u;
    }
    else
    {
        *((uint16_t *)&l_54.p_8) = (uint16_t)0xa5u;
        *(&l_54.a_c[1]) = edx;
    }
    l_60.f_0 = (uintptr_t)(&l_54);
    (&l_54.a_c[0])[0] = (uint32_t)((uint16_t)esi);
    *out_ebx = arg3;
    *out_eax = (uintptr_t)(&l_54);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (XI_AT(-100) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, reg_ebp, reg_edi, (*out_edx), (*out_esi), reg_edi, (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_edx);
    if (((int8_t)((struct o_101ec660_0 *)arg3)->f_7) >= 0)
    {
        eax = ((uint32_t)t9 & 0xffffff00u) | ((struct o_101ec660_0 *)arg3)->f_7;
        edx = t10;
    }
    else
    {
        eax = ((uint32_t)t9 & 0xffffff00u) | ((struct o_101ec660_0 *)arg3)->f_7;
        edx = t10;
        l_60.f_0 = 0x83u;
        *out_ebx = arg3;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t11 = (XI_AT(-100) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0x83u, 0x83u >> 8, 0x83u >> 16, &pnx_callee_eax, out_edx));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    *out_ebx = l_58.f_0;
    *out_esi = l_5c.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_54
#undef l_58
#undef l_5c
#undef l_60

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x082_guild_buy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) recv_0x082_guild_buy((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
