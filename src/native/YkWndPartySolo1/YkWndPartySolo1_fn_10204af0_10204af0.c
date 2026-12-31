/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204af0 */
#define XI_TYPED
#include "YkWndPartySolo1_fn_10204af0_10204af0.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndPartyList_RecvGroupSolicitReq_shared_step_101cc590.h"

/* not converted yet: YmSePlayBeep */
#ifdef XI_JUDGE32
#include "YmSePlayBeep_10037c50.h"
#ifdef XI_STACK
#define YmSePlayBeep(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmSePlayBeep)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define YmSePlayBeep(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmSePlayBeep)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t YmSePlayBeep(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YmSePlayBeep(sp, ...) (YmSePlayBeep)(__VA_ARGS__)
#endif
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
/* not converted yet: gcGroupChangeSet2 */
#ifdef XI_JUDGE32
#include "gcGroupChangeSet2_10203190.h"
#define gcGroupChangeSet2(a0, a1, a2) (gcGroupChangeSet2)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void gcGroupChangeSet2(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkWndSearchList_GetCurData */
#ifdef XI_JUDGE32
#include "YkWndSearchList_GetCurData_1020a420.h"
#ifdef XI_STACK
#define YkWndSearchList_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndSearchList_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define YkWndSearchList_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndSearchList_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t YkWndSearchList_GetCurData(uintptr_t);
#define YkWndSearchList_GetCurData(sp, ...) (YkWndSearchList_GetCurData)(__VA_ARGS__)
#endif
/* not converted yet: menu_holdtime_fn_10210e30 */
#ifdef XI_JUDGE32
#include "menu_holdtime_fn_10210e30_10210e30.h"
#ifdef XI_STACK
#define menu_holdtime_fn_10210e30(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210e30)((struct menu_holdtime *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define menu_holdtime_fn_10210e30(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210e30)((struct menu_holdtime *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t menu_holdtime_fn_10210e30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_holdtime_fn_10210e30(sp, ...) (menu_holdtime_fn_10210e30)(__VA_ARGS__)
#endif
uint32_t YkWndPartySolo1_fn_10204af0(void *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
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
    t1 = YkWndSearchList_GetCurData(-8, (uintptr_t)self);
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
    if (((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0 == 0)
    {
        ecx = ((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0;
        goto L_10204c1d;
    }
    ecx = ((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0;
    *out_edx = edx;
    t4 = (gcGroupChangeSet2(out_eax, out_ecx, out_edx), (*out_eax));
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
        t7 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x100u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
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
    if (((struct o_100024f0_v25 *)eax)->f_0 != ((struct o_100024f0_v25 *)esi)->f_0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_0;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_0;
        cf = ((struct o_100024f0_v25 *)eax)->f_0 < ((struct o_100024f0_v25 *)esi)->f_0;
        goto L_10204b75;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_0;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_0;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v25 *)esi)->f_0;
    if (((uint8_t)((uint32_t)ecx)) == 0u)
    {
        goto L_10204b71;
    }
    if (((struct o_100024f0_v25 *)eax)->f_1 != ((struct o_100024f0_v25 *)esi)->f_1)
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_1;
        edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_1;
        cf = ((struct o_100024f0_v25 *)eax)->f_1 < ((struct o_100024f0_v25 *)esi)->f_1;
        goto L_10204b75;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_1;
    edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_1;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v25 *)esi)->f_1;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uintptr_t)((((struct o_100024f0_v25 *)eax) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v25 *)esi) + (1)));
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
    *out_edx = (uint32_t)edx;
    t11 = (uint32_t)(YkWndPartyList_RecvGroupSolicitReq_shared_step(t10, out_eax), (*out_eax));
    t12 = (uint32_t)(*out_edx);
    ((uint32_t)XiStrSnprintfStr(-12, 0x72u, 1u, g_10664400, 0x100u, 0xau, ebp, ebx, edi, (uintptr_t)((struct o_100024f0_v25 *)esi), 0u, 0u, 0u, 0u, &pnx_callee_edx, g_10664400, 0x100u, 0xau, 0x72u, 1u));
    *out_edx = g_10664400;
    t13 = g_10664400;
    t14 = menu_holdtime_fn_10210e30(-44, g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_10204aa0, edi, t13, 0u, cf, 0u, ebp, ebx, edi, (uintptr_t)((struct o_100024f0_v25 *)esi), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, out_edx);
    t15 = (*out_edx);
    *out_edx = t15;
    return ((uint32_t)t14 & 0xffffff00u) | 1u;
L_10204b75:;
    eax = ((-(uint32_t)cf) + 1u) - (uint32_t)cf;
    goto L_10204b7a;
L_10204bcc:;
    t16 = ((struct o_10204af0_v6 *)edi)->f_21;
    t17 = (uint32_t)(YkWndPartyList_RecvGroupSolicitReq_shared_step(t16, out_eax), (*out_eax));
    *out_edx = g_10664400;
    t18 = g_10664400;
    ((uint32_t)XiStrSnprintfStr(-12, 0x71u, 1u, t18, 0x100u, 0xau, ebp, ebx, edi, esi, 0u, 0u, 0u, 0u, &pnx_callee_edx, t18, 0x100u, 0xau, 0x71u, 1u));
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = g_10664400;
    t21 = menu_holdtime_fn_10210e30(-44, g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_10204a50, edi, t20, 0u, cf, 0u, ebp, ebx, edi, esi, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, out_edx);
    t22 = (*out_edx);
    *out_edx = t22;
    return ((uint32_t)t21 & 0xffffff00u) | 1u;
L_10204c1d:;
    *out_eax = eax;
    *out_edx = edx;
    t23 = YmSePlayBeep(-8, ecx, edx, esi, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx);
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
L_10204c22:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef YmSePlayBeep
#undef XiStrSnprintfStr
#undef gcGroupChangeSet2
#undef YkWndSearchList_GetCurData
#undef menu_holdtime_fn_10210e30

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1_fn_10204af0(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkWndPartySolo1_fn_10204af0((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
