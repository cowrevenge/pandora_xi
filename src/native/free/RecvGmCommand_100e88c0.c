/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e88c0 */
#define XI_TYPED
#include "RecvGmCommand_100e88c0.h"

/* not converted yet: gcGmPrintSend */
#ifdef XI_JUDGE32
#include "gcGmPrintSend_100e84c0.h"
#ifdef XI_STACK
#define gcGmPrintSend(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(gcGmPrintSend)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define gcGmPrintSend(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(gcGmPrintSend)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t gcGmPrintSend(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define gcGmPrintSend(sp, ...) (gcGmPrintSend)(__VA_ARGS__)
#endif
uintptr_t RecvGmCommand(uintptr_t saved_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t in_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    reg_edx = in_edx;
    t1 = gcGmPrintSend(-8, (uintptr_t)(&g_10361ff4), 0u, reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, &reg_edx, &pnx_callee_esi, (uintptr_t)(&g_10361ff4));
    t2 = (uint32_t)reg_edx;
    eax = t1;
    edx = t2;
    if (g_10361e38.a_0[0].f_0 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_10361e38.a_0[0].f_0;
    }
    else
    {
        eax = (uintptr_t)(&g_10361e38);
        esi = (uintptr_t)(&g_10361e38);
    L_100e88de:;
        *out_ecx = (uintptr_t)(&((struct o_100e88c0_v12 *)esi)->p_14);
        reg_edx = edx;
        {
            l_c.f_0 = eax;
            l_8.f_0 = (uintptr_t)(&((struct o_100e88c0_v12 *)esi)->p_14);
            gcGmPrintSend(-20, (uintptr_t)(&g_10361fe8), 0u, reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, &reg_edx, &pnx_callee_esi, (uintptr_t)(&g_10361fe8));
        }
        t3 = (*out_ecx);
        t4 = (uint32_t)reg_edx;
        ecx = t3;
        edx = t4;
        if (((struct o_100e88c0_v12 *)esi)[1].f_0 != 0u)
        {
            eax = (uintptr_t)((((struct o_100e88c0_v12 *)esi) + (1)));
            esi = (uintptr_t)((((struct o_100e88c0_v12 *)esi) + (1)));
            goto L_100e88de;
        }
        eax = (uintptr_t)((((struct o_100e88c0_v12 *)esi) + (1)));
    }
    *out_esi = saved_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef gcGmPrintSend
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvGmCommand(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) RecvGmCommand((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
