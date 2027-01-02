/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ff920 */
#define XI_TYPED
#include "YkReplyCheckCallBack_101ff920.h"
#include "CTkMsgWinData_AddErrorString_10129eb0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "StringPageDestroyAll_10152f20.h"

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
uint32_t YkReplyCheckCallBack(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (*out_edx);
            goto E_101ff935;
        case 2:
            in_edx = (*out_edx);
            goto E_101ff938;
        case 3:
            edx = (*out_edx);
            goto E_101ff969;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_101ff982;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_101ff986;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_101ff98f;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_101ff999;
        default:
            break;
    }
    g_10663ac8 = (uint8_t)0u;
    if (arg3 == 0)
    {
        goto L_101ff969;
    }
E_101ff935:;
    if (arg3 == 1u)
    {
        edx = in_edx;
        goto L_101ff986;
    }
E_101ff938:;
    l_24.f_0 = arg3;
    l_28.f_0 = 0x6fu;
    l_2c.f_0 = 0xau;
    *out_eax = arg3 - 1u;
    *out_ecx = arg3;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll((void *)(*out_ecx), 0x6fu, (*out_edx), 0xau, 0x6fu, &pnx_callee_eax, out_ecx, out_edx);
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
L_101ff969:;
E_101ff969:;
    l_24.f_0 = arg1;
    *out_edx = arg1;
    (XI_AT(-40) CTkMsgWinData_CTkMsgWinData_AddMsg((uintptr_t)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, arg1, (uint32_t)arg1 >> 8, (uint32_t)arg1 >> 16, &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    if (g_10663abc == 0)
    {
        edx = t8;
    }
    else
    {
        eax = g_10663abc;
        edx = t8;
    E_101ff982:;
        ((struct o_101ff920_v67 *)eax)->f_64 = (uint8_t)1u;
    }
L_101ff986:;
E_101ff986:;
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
    }
    else
    {
        eax = g_105781f8;
    E_101ff98f:;
        l_24.f_0 = 0x10u;
        *out_eax = (uintptr_t)((struct o_1013a450_3 *)eax);
        *out_edx = edx;
        t9 = KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(&((struct o_1013a450_3 *)eax)->a_20[0]), 0x10u);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
E_101ff999:;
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
#define YkReplyCheckCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YkReplyCheckCallBack(((a0) == 0x101ff935u ? 1u : (a0) == 0x101ff938u ? 2u : (a0) == 0x101ff969u ? 3u : (a0) == 0x101ff982u ? 4u : (a0) == 0x101ff986u ? 5u : (a0) == 0x101ff98fu ? 6u : (a0) == 0x101ff999u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
