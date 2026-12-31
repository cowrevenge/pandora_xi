/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012acc0 */
#define XI_TYPED
#include "CTkMsgWinData_AddMsg_wrapper_1012acc0.h"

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
/* not converted yet: CTkMsgWinData_CTkMsgWinData_AddMsg */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#ifdef XI_STACK
#define CTkMsgWinData_CTkMsgWinData_AddMsg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(CTkMsgWinData_CTkMsgWinData_AddMsg)((struct CTkMsgWinData *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#else
#define CTkMsgWinData_CTkMsgWinData_AddMsg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, ...) ((uintptr_t)(uint32_t)(CTkMsgWinData_CTkMsgWinData_AddMsg)((struct CTkMsgWinData *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18)))
#endif
#else
extern uintptr_t CTkMsgWinData_CTkMsgWinData_AddMsg(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define CTkMsgWinData_CTkMsgWinData_AddMsg(sp, ...) (CTkMsgWinData_CTkMsgWinData_AddMsg)(__VA_ARGS__)
#endif
uintptr_t CTkMsgWinData_AddMsg_wrapper(uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    struct o_100024f0_v63 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_10578174.f_0_1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | g_10578174.f_0_1;
        goto L_1012acd1;
    }
    eax = (in_eax & 0xffffff00u) | g_10578174.f_0_1;
    g_10578174.f_0_1 = (uint8_t)0u;
    return eax;
L_1012acd1:;
    if (((struct o_10578175 *)((unsigned char *)&g_10578174.f_0_4 + 1))->f_0_1 != 0u)
    {
        eax = (eax & 0xffffff00u) | ((struct o_10578175 *)((unsigned char *)&g_10578174.f_0_4 + 1))->f_0_1;
        goto L_1012ace2;
    }
    eax = (eax & 0xffffff00u) | ((struct o_10578175 *)((unsigned char *)&g_10578174.f_0_4 + 1))->f_0_1;
    g_10578174.f_0_1 = (uint8_t)1u;
    return eax;
L_1012ace2:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = g_10578158;
    t2 = CTkMsgWinData_CTkMsgWinData_AddMsg(-8, (uintptr_t)t1, 0xf7u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, 0xf7u, 0u, 0u, out_eax, out_edx, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    return YmSePlayBeep(0, t3, t4, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx);
}

#undef YmSePlayBeep
#undef CTkMsgWinData_CTkMsgWinData_AddMsg

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_AddMsg_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkMsgWinData_AddMsg_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
