/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ffab0 */
#define XI_TYPED
#include "YkFriendCheckCallBack_101ffab0.h"
#include "CTkMsgWinData_AddErrorString_10129eb0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndMessage_SendFriend_101ff9e0.h"
#include "YkWndMessage_SendNormal_101ff9a0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t YkFriendCheckCallBack(uint32_t pnx_entry, uint32_t arg1, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (*out_edx);
            goto E_101ffac5;
        case 2:
            in_edx = (*out_edx);
            goto E_101ffac8;
        case 3:
            in_edx = (*out_edx);
            goto E_101ffacd;
        case 4:
            in_edx = (*out_edx);
            goto E_101ffafe;
        case 5:
            eax = (*out_eax);
            in_edx = (*out_edx);
            goto E_101ffb0f;
        case 6:
            eax = (*out_eax);
            in_edx = (*out_edx);
            goto E_101ffb18;
        case 7:
            eax = (*out_eax);
            in_edx = (*out_edx);
            goto E_101ffb28;
        case 8:
            in_edx = (*out_edx);
            goto E_101ffb30;
        case 9:
            in_edx = (*out_edx);
            goto E_101ffb41;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_101ffb51;
        default:
            break;
    }
    g_10663ac8 = (uint8_t)0u;
    if (arg3 == 0)
    {
        goto L_101ffb28;
    }
E_101ffac5:;
    if (arg3 == 1u)
    {
        goto L_101ffb0f;
    }
E_101ffac8:;
    if (arg3 - 1u == 9u)
    {
        goto L_101ffafe;
    }
E_101ffacd:;
    l_24.f_0 = arg3;
    l_28.f_0 = 0x70u;
    l_2c.f_0 = 0xau;
    *out_eax = arg3 - 0xau;
    *out_ecx = arg3;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll((void *)(*out_ecx), 0x70u, (*out_edx), 0xau, 0x70u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_28.f_0 = t1;
    l_2c.f_0 = (uintptr_t)(&l_20);
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = t3;
    {
        l_24.f_0 = arg3;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        t4 = ((uint32_t)fn_10312031(-48, 0x0u, (*out_ecx), (uintptr_t)(&l_20), t1, reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), t1));
    }
    t5 = (*out_edx);
    l_24.f_0 = (uintptr_t)(&l_20);
    *out_edx = t5;
    t6 = (uint32_t)(XI_AT(-40) CTkMsgWinData_AddErrorString((uintptr_t)g_10578158, (uintptr_t)(&l_20), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax));
    t7 = (*out_edx);
    *out_edx = t7;
    return (t6 & 0xffffff00u) | 1u;
L_101ffafe:;
E_101ffafe:;
    *out_edx = in_edx;
    t8 = (uint32_t)(XI_AT(-36) YkWndMessage_SendFriend((struct o_1012d210_0 *)g_10663ab8, reg_ebx, reg_edi, reg_esi, 0u));
    t9 = (*out_edx);
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
L_101ffb0f:;
E_101ffb0f:;
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
        edx = in_edx;
        goto L_101ffb51;
    }
    eax = g_105781f8;
E_101ffb18:;
    l_24.f_0 = 0x10u;
    *out_eax = (uintptr_t)((struct o_101d95b0_v44 *)eax);
    *out_edx = in_edx;
    t10 = (uint32_t)KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(&((struct o_101d95b0_v44 *)eax)->a_20[0]), 0x10u);
    t11 = (*out_edx);
    *out_edx = t11;
    return (t10 & 0xffffff00u) | 1u;
L_101ffb28:;
E_101ffb28:;
    if (arg1 != 0u)
    {
        goto L_101ffb41;
    }
E_101ffb30:;
    *out_edx = in_edx;
    t12 = (uint32_t)(XI_AT(-36) YkWndMessage_SendNormal((struct o_1012d210_0 *)g_10663ab8, reg_ebx, reg_edi, reg_esi, 0u));
    t13 = (*out_edx);
    *out_edx = t13;
    return (t12 & 0xffffff00u) | 1u;
L_101ffb41:;
E_101ffb41:;
    l_24.f_0 = 0xa1u;
    *out_eax = arg1;
    *out_edx = in_edx;
    t14 = (XI_AT(-40) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0xa1u, 0xa1u >> 8, 0xa1u >> 16, &pnx_callee_eax, out_edx));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
L_101ffb51:;
E_101ffb51:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef fn_10312031
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFriendCheckCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YkFriendCheckCallBack(((a0) == 0x101ffac5u ? 1u : (a0) == 0x101ffac8u ? 2u : (a0) == 0x101ffacdu ? 3u : (a0) == 0x101ffafeu ? 4u : (a0) == 0x101ffb0fu ? 5u : (a0) == 0x101ffb18u ? 6u : (a0) == 0x101ffb28u ? 7u : (a0) == 0x101ffb30u ? 8u : (a0) == 0x101ffb41u ? 9u : (a0) == 0x101ffb51u ? 10u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
