/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204af0 */
#define XI_TYPED
#include "YkWndPartySolo1_fn_10204af0_10204af0.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndPartyList_RecvGroupSolicitReq_shared_step_101cc590.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcGroupChangeSet2_10203190.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

/* not converted yet: XiStrSnprintfStr */
#ifdef XI_JUDGE32
#include "XiStrSnprintfStr_10153180.h"
#ifdef XI_STACK
#define XiStrSnprintfStr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, ...) ((uintptr_t)(uint32_t)(XiStrSnprintfStr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a14)))
#else
#define XiStrSnprintfStr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, ...) ((uintptr_t)(uint32_t)(XiStrSnprintfStr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t XiStrSnprintfStr(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define XiStrSnprintfStr(sp, ...) (XiStrSnprintfStr)(__VA_ARGS__)
#endif
uint32_t YkWndPartySolo1_fn_10204af0(void *self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6146 l_18;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (uintptr_t)YkWndSearchList_GetCurData(self);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_10204c22;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    edi = t1;
    if (((struct o_10204af0_v6 *)edi)->f_26 < 0xau)
    {
        goto L_10204c1d;
    }
    if (g_106643a8 == 0)
    {
        ecx = g_106643a8;
        goto L_10204c1d;
    }
    ecx = g_106643a8;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = ecx;
        t4 = ((XI_AT(-88) gcGroupChangeSet2(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (g_10664400 != 0)
    {
        ecx = t5;
        edx = t6;
        esi = t4;
    }
    else
    {
        ecx = t5;
        edx = t6;
        esi = t4;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_c.f_0 = in_esi;
            l_8.f_0 = in_ebp;
            pnx_callee_eax = (uint32_t)(*out_eax);
            t7 = (XI_AT(-20) Allocator_Generic(XI_ROOM(0x100u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        g_10664400 = t7;
        ecx = t8;
        edx = t9;
    }
    if (esi == 0)
    {
        goto L_10204bcc;
    }
    eax = edi + 8u;
    ebx = in_ebx;
    ebp = edi + 8u;
    esi = (uint32_t)esi + 2u;
L_10204b4d:;
    if (((struct o_100024f0_v27 *)eax)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        cf = ((struct o_100024f0_v27 *)eax)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_10204b75;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_0;
    if (((uint8_t)((uint32_t)ecx)) == 0u)
    {
        goto L_10204b71;
    }
    if (((struct o_100024f0_v27 *)eax)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        cf = ((struct o_100024f0_v27 *)eax)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_10204b75;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_1;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_10204b4d;
    }
L_10204b71:;
    eax = 0u;
L_10204b7a:;
    if (((uint32_t)eax) != 0u)
    {
        goto L_10204bcc;
    }
    t10 = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10204af0_v6 *)edi)->f_21;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t11 = (uint32_t)(YkWndPartyList_RecvGroupSolicitReq_shared_step(t10, &pnx_callee_eax), pnx_callee_eax);
    }
    t12 = (*out_edx);
    {
        l_18.f_0 = ebp;
        ((uint32_t)XiStrSnprintfStr(-48, 0x72u, 1u, g_10664400, 0x100u, 0xau, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, out_edx, g_10664400, 0x100u, 0xau, 0x72u, 1u));
    }
    *out_edx = g_10664400;
    t13 = g_10664400;
    t14 = (uint32_t)(XI_AT(-44) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_10204aa0, edi, t13, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t15 = (*out_edx);
    *out_edx = t15;
    return (t14 & 0xffffff00u) | 1u;
L_10204b75:;
    eax = ((-cf) + 1u) - cf;
    goto L_10204b7a;
L_10204bcc:;
    t16 = ((struct o_10204af0_v6 *)edi)->f_21;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t17 = (uint32_t)(YkWndPartyList_RecvGroupSolicitReq_shared_step(t16, &pnx_callee_eax), pnx_callee_eax);
    }
    *out_edx = g_10664400;
    t18 = g_10664400;
    {
        l_18.f_0 = edi + 8u;
        ((uint32_t)XiStrSnprintfStr(-48, 0x71u, 1u, t18, 0x100u, 0xau, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, out_edx, t18, 0x100u, 0xau, 0x71u, 1u));
    }
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = g_10664400;
    t21 = (uint32_t)(XI_AT(-44) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_10204a50, edi, t20, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t22 = (*out_edx);
    *out_edx = t22;
    return (t21 & 0xffffff00u) | 1u;
L_10204c1d:;
    *out_eax = eax;
    *out_edx = edx;
    t23 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
L_10204c22:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef XiStrSnprintfStr
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1_fn_10204af0(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkWndPartySolo1_fn_10204af0((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
