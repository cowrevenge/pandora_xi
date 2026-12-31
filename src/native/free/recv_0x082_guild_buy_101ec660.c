/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec660 */
#define XI_TYPED
#include "recv_0x082_guild_buy_101ec660.h"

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
/* not converted yet: ChatLog_AddMessage7Code37B */
#ifdef XI_JUDGE32
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#ifdef XI_STACK
#define ChatLog_AddMessage7Code37B(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(ChatLog_AddMessage7Code37B)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define ChatLog_AddMessage7Code37B(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(ChatLog_AddMessage7Code37B)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t ChatLog_AddMessage7Code37B(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define ChatLog_AddMessage7Code37B(sp, ...) (ChatLog_AddMessage7Code37B)(__VA_ARGS__)
#endif
uint32_t recv_0x082_guild_buy(uintptr_t arg3, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(uint32_t *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uint32_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v111 *)(uintptr_t)(xi_my + (-84)))
#else
    uintptr_t l_60;
    uint32_t l_5c;
    uint32_t l_58;
    struct o_10077ed0_v111 l_54;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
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
    l_58 = in_ebx;
    l_5c = in_esi;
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
    l_60 = 0x9bu;
    *out_ebx = ebx;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = ChatLog_AddMessage7Code37B(-100, (uintptr_t)((struct o_100024f0_v63 *)ecx), 0x9bu, 0u, in_df, in_ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, 0x9bu, 0u, 0u, out_eax, out_edx, 0u);
    t2 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t2;
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
L_101ec697:;
    l_60 = 0x9au;
    *out_ebx = ebx;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t3 = ChatLog_AddMessage7Code37B(-100, (uintptr_t)((struct o_100024f0_v63 *)ecx), 0x9au, 0u, in_df, in_ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, 0x9au, 0u, 0u, out_eax, out_edx, 0u);
    t4 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t4;
    return ((uint32_t)t3 & 0xffffff00u) | 1u;
L_101ec6a9:;
    l_60 = 0xa3u;
    *out_ebx = ebx;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t5 = ChatLog_AddMessage7Code37B(-100, (uintptr_t)((struct o_100024f0_v63 *)ecx), 0xa3u, 0u, in_df, in_ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, 0xa3u, 0u, 0u, out_eax, out_edx, 0u);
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
    l_60 = 0x81u;
    *out_ebx = arg3;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t7 = ChatLog_AddMessage7Code37B(-100, (uintptr_t)g_10578158, 0x81u, 0u, in_df, in_ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, 0x81u, 0u, 0u, out_eax, out_edx, 0u);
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
    l_60 = in_edi;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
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
    l_60 = (uintptr_t)(&l_54);
    (&l_54.a_c[0])[0] = (uint32_t)((uint16_t)esi);
    *out_ebx = arg3;
    *out_eax = (uintptr_t)(&l_54);
    *out_edx = edx;
    t9 = system_message_show_formatted(-100, 0x0u, (uintptr_t)(&l_54), in_df, in_ebp, edi, edx, esi, edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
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
        l_60 = 0x83u;
        *out_ebx = arg3;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t11 = ChatLog_AddMessage7Code37B(-100, (uintptr_t)g_10578158, 0x83u, 0u, in_df, in_ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, 0x83u, 0u, 0u, out_eax, out_edx, 0u);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    *out_ebx = l_58;
    *out_esi = l_5c;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef system_message_show_formatted
#undef ChatLog_AddMessage7Code37B
#undef l_54
#undef l_58
#undef l_5c
#undef l_60

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x082_guild_buy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) recv_0x082_guild_buy((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
