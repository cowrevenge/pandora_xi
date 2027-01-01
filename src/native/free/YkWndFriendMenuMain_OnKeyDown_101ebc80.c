/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ebc80 */
#define XI_TYPED
#include "YkWndFriendMenuMain_OnKeyDown_101ebc80.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkWndMessageList_YkWndMessageList_Open_10200be0.h"

/* not converted yet: CTkHelp_SetHelpString */
#ifdef XI_JUDGE32
#include "CTkHelp_SetHelpString_1013a320.h"
#ifdef XI_STACK
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CTkHelp_SetHelpString(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkHelp_SetHelpString(sp, ...) (CTkHelp_SetHelpString)(__VA_ARGS__)
#endif
/* not converted yet: YkWndFriendMain_OpenFriend */
#ifdef XI_JUDGE32
#include "YkWndFriendMain_OpenFriend_101eb660.h"
#ifdef XI_STACK
#define YkWndFriendMain_OpenFriend(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) (YkWndFriendMain_OpenFriend)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define YkWndFriendMain_OpenFriend(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) (YkWndFriendMain_OpenFriend)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void YkWndFriendMain_OpenFriend(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndFriendMain_OpenFriend(sp, ...) (YkWndFriendMain_OpenFriend)(__VA_ARGS__)
#endif
uintptr_t YkWndFriendMenuMain_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    struct o_100024f0_v65 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (g_105781f8 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_105781f8;
        *out_eax = in_eax;
        *out_edx = in_edx;
        {
            *out_ecx = ecx;
            t1 = ((uint32_t)CTkHelp_SetHelpString(-12, (*out_eax), 0u, 2u, out_ecx, out_edx));
        }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (g_10663684 == 0)
    {
        goto L_101ebd08;
    }
    ecx = g_10663684;
    if (((uint16_t)arg1) != 5u)
    {
        goto L_101ebd08;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_101ebcfc;
    }
    if (((uint32_t)((int16_t)arg2)) == 2u)
    {
        goto L_101ebcce;
    }
    if (((uint32_t)((int16_t)arg2)) != 3u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 3u;
        goto L_101ebd03;
    }
    *out_eax = ((uint32_t)((int16_t)arg2)) - 3u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10382014), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (XI_AT(-4) CTkMoneyCtrl_fn_10037b90((void **)t4, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_101ebcce:;
    if (g_10663abc == 0)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        ecx = g_10663abc;
        goto L_101ebd03;
    }
    ecx = g_10663abc;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 2u;
    *out_edx = edx;
    t8 = (XI_AT(-16) YkWndMessageList_YkWndMessageList_Open((struct o_10200be0_0 *)ecx, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, &pnx_callee_eax, out_ecx, out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((uint8_t)t8) != 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_101ebd03;
    }
    eax = t8;
    edx = t10;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t11 = g_10578158;
    t12 = (XI_AT(-8) ChatLog_AddMessage7Code37B((struct o_100a31d0_v56 *)t11, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, in_zf, 0x7au, 0x7au >> 8, 0x7au >> 16, &pnx_callee_eax, out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (XI_AT(-4) CTkMoneyCtrl_fn_10037b90((void **)t13, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_101ebcfc:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((uintptr_t *)(*out_eax));
        t17 = (YkWndFriendMain_OpenFriend(-8, 0x0u, ecx, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
L_101ebd03:;
    *out_eax = eax;
    *out_edx = edx;
    t20 = (XI_AT(-4) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
L_101ebd08:;
    *out_edx = edx;
    return eax;
}

#undef CTkHelp_SetHelpString
#undef YkWndFriendMain_OpenFriend

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMenuMain_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) YkWndFriendMenuMain_OnKeyDown((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
