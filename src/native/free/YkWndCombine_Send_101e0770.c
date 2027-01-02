/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0770 */
#define XI_TYPED
#include "YkWndCombine_Send_101e0770.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KmItem_SearchFree_1021cc60.h"
#include "YkMyroom_fn_101cbe90_101cbe90.h"
#include "YkWndCombine_YkWndCombine_mark_send_time_101e15e0.h"
#include "gcCheckCombine_100e4120.h"

uint32_t YkWndCombine_Send(uintptr_t arg2, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10008020_16 *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10008020_16 l_24;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    t1 = ((struct o_101e0770_8 *)arg_0x4)->f_c;
    t2 = arg_0x4;
    *((uint8_t *)&l_24.p_8) = (uint8_t)((struct o_101e0770_8 *)t2)->f_0;
    *((uint16_t *)&l_24.p_6) = (uint16_t)((uint16_t)t1);
    ((struct o_1004e8d0_v8795 *)&l_24.p_9)->f_0_1 = (uint8_t)0u;
    arg_0x4 = t2 + 0x22u;
    eax = ((uint32_t)in_eax & 0xffff0000u) | t1;
    ecx = t2 + 0x22u;
    edx = in_edx;
    ebx = t2 + 0x22u;
    ebp = in_ebp;
    esi = t2 + 0xeu;
    edi = 0u;
L_101e079d:;
    if (((uint8_t *)ecx)[-33] == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t *)ecx)[-33];
        goto L_101e07e9;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t *)ecx)[-33];
    if ((*(uint8_t *)(ebx + edi)) == 0u)
    {
        eax = 0u;
        goto L_101e07e9;
    }
    eax = 0u;
L_101e07ab:;
    if (((struct o_1004e8d0_v8795 *)&l_24.p_9)->f_0_1 >= 8u)
    {
        goto L_101e0812;
    }
    t3 = *((uint16_t *)esi);
    ((uint16_t *)&l_24.p_a)[(uint8_t)((struct o_1004e8d0_v8795 *)&l_24.p_9)->f_0_4] = (uint16_t)((uint16_t)t3);
    t4 = ((struct o_1004e8d0_v8795 *)&l_24.p_9)->f_0_4;
    ((uint8_t *)&l_24.p_1a)[(uint8_t)t4] = (uint8_t)((uint8_t)edx);
    ((struct o_1004e8d0_v8795 *)&l_24.p_9)->f_0_1 = (uint8_t)((uint8_t)(((struct o_1004e8d0_v8795 *)&l_24.p_9)->f_0_1 + 1u));
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)(*((uint8_t *)ecx))))
    {
        eax = ((uint32_t)eax) + 1u;
        ebx = *((uint8_t *)ecx);
        ebp = (ebp & 0xffff0000u) | t3;
        goto L_101e07ab;
    }
    eax = ((uint32_t)eax) + 1u;
    ebp = (ebp & 0xffff0000u) | t3;
    ebx = arg_0x4;
L_101e07e9:;
    if (((int32_t)((uint32_t)edi + 1u)) < 10)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        esi = (uintptr_t)(((uint16_t *)esi) + (1));
        edi = (uint32_t)edi + 1u;
        goto L_101e079d;
    }
    if (((struct o_1004e8d0_v8795 *)&l_24.p_9)->f_0_1 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_1004e8d0_v8795 *)&l_24.p_9)->f_0_1;
        goto L_101e0829;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_1004e8d0_v8795 *)&l_24.p_9)->f_0_1;
    l_38.f_0 = 0x63u;
    *out_eax = (uint32_t)eax;
    t6 = (XI_AT(-60) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0x63u, 0x63u >> 8, 0x63u >> 16, &pnx_callee_eax, out_edx));
    *out_ebx = in_ebx;
    return (uint32_t)t6 & 0xffffff00u;
L_101e0812:;
    l_38.f_0 = 0xfu;
    *out_ebx = ebx;
    *out_eax = (uint32_t)eax;
    t5 = (XI_AT(-60) CTkMsgWinData_CTkMsgWinData_AddMsg((uintptr_t)g_10578158, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0xfu, 0xfu >> 8, 0xfu >> 16, &pnx_callee_eax, out_edx));
    *out_ebx = in_ebx;
    return (uint32_t)t5 & 0xffffff00u;
L_101e0829:;
    *out_edx = edx;
    t7 = g_10666e2c;
    {
        pnx_callee_eax = eax;
        t8 = (KmItem_SearchFree((struct o_1021cc60_0 *)t7, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((int8_t)t8) >= 0)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_101e0852;
    }
    eax = t8;
    edx = t10;
    l_38.f_0 = 0x8cu;
    *out_eax = eax;
    t11 = (XI_AT(-60) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0x8cu, 0x8cu >> 8, 0x8cu >> 16, &pnx_callee_eax, out_edx));
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_2c.f_0;
    return (uint32_t)t11 & 0xffffff00u;
L_101e0852:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t12 = (YkMyroom_fn_101cbe90(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (((uint8_t)t12) == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_101e0872;
    }
    eax = t12;
    edx = t14;
    l_38.f_0 = 0x51u;
    *out_eax = (uint32_t)eax;
    t15 = (XI_AT(-60) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0x51u, 0x51u >> 8, 0x51u >> 16, &pnx_callee_eax, out_edx));
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_2c.f_0;
    return (uint32_t)t15 & 0xffffff00u;
L_101e0872:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = gcCheckCombine();
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (((uint8_t)t16) != 0u)
    {
        ecx = t17;
        goto L_101e0892;
    }
    eax = t16;
    edx = t18;
    l_38.f_0 = 0x64u;
    *out_eax = (uint32_t)eax;
    t19 = (XI_AT(-60) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0x64u, 0x64u >> 8, 0x64u >> 16, &pnx_callee_eax, out_edx));
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_2c.f_0;
    return (uint32_t)t19 & 0xffffff00u;
L_101e0892:;
    l_38.f_0 = arg2;
    l_3c.f_0 = (uintptr_t)(&l_24);
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = (uintptr_t)(&l_24);
    *out_edx = arg2;
    t20 = XI_CALL_AT(-52, (uintptr_t)c_100e4140, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_24), (uintptr_t)arg2);
    t21 = (*out_edx);
    if (((uint8_t)t20) != 0u)
    {
        eax = t20;
        edx = t21;
        goto L_101e08bf;
    }
    eax = t20;
    edx = t21;
    l_38.f_0 = 0x64u;
    *out_eax = eax;
    t22 = (XI_AT(-60) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0x64u, 0x64u >> 8, 0x64u >> 16, &pnx_callee_eax, out_edx));
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_2c.f_0;
    return (uint32_t)t22 & 0xffffff00u;
L_101e08bf:;
    if (g_106634ac != 0)
    {
        ecx = g_106634ac;
        *out_eax = eax;
        t23 = (XI_AT(-56) YkWndCombine_YkWndCombine_mark_send_time((struct o_101e15e0_0 *)ecx, (*out_eax), out_edx));
        eax = t23;
    }
    *out_ebx = l_28.f_0;
    *out_esi = l_30.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_2c.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Send(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a7) YkWndCombine_Send((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
