/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10105930 */
#define XI_TYPED
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d_10105930.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d_inner_step_100fc6d0.h"
#include "FFWCaBuildQueryExInfo2_do__isctype_10105520.h"

uint32_t FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d(void *self, uintptr_t arg1, uintptr_t arg2, struct o_10004ed0_0 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uint8_t *ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    void *t3;
    uintptr_t t4;
    uint8_t *t5;
    if ((*(&g_10331d78.a_0[0].f_4)) == 0)
    {
        esi = (uintptr_t)(&g_10331d78);
        edi = 0u;
        goto L_1010596a;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = (uintptr_t)(&g_10331d78);
L_1010594c:;
    t1 = ((struct o_10105930_v3 *)esi)->f_4;
    *out_ebx = arg2;
    *out_edx = edx;
    {
        l_1c.f_0 = arg1;
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        t2 = (XI_AT(-32) FFWCaBuildQueryExInfo2_do__isctype(((void *)ecx), (struct o_10105520_1 *)arg2, (struct x_menu_conf1 *)t1, t1, reg_ebp, (*out_ebx), reg_edi, (*out_edx), t1, out_ecx, out_edx));
    }
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    if (t2 != 0)
    {
        ecx = (uintptr_t)t3;
        edx = t4;
        edi = t2;
        goto L_10105977;
    }
    ecx = (uintptr_t)t3;
    edx = t4;
    edi = t2;
    if (((struct o_10105930_v3 *)esi)[1].f_4 != 0)
    {
        esi = (uintptr_t)((((struct o_10105930_v3 *)esi) + (1)));
        goto L_1010594c;
    }
    esi = (uintptr_t)((((struct o_10105930_v3 *)esi) + (1)));
L_1010596a:;
    arg3->f_0 = edi;
    *out_ebx = in_ebx;
    return ((struct o_10105930_v34 *)esi)->a_0[0].f_0;
L_10105977:;
    if (((int32_t)((struct o_10105930_v3 *)esi)->f_0) <= 0)
    {
        goto L_1010596a;
    }
    eax = ((struct o_10105930_v3 *)esi)->f_0;
    if (((int32_t)((uint32_t)eax)) >= 384)
    {
        goto L_1010596a;
    }
    {
        pnx_callee_eax = reg_eax;
        t5 = (FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d_inner_step(&pnx_callee_eax), ((uint8_t *)pnx_callee_eax));
    }
    if (t5 == 0)
    {
        eax = (uintptr_t)t5;
        goto L_101059a9;
    }
    ebp = t5;
    if (((1u << (((struct o_10105930_v3 *)esi)->f_0 & 7u)) & ebp[(int32_t)((uint32_t)(((int32_t)((struct o_10105930_v3 *)esi)->f_0) >> 3u))]) != 0u)
    {
        goto L_1010596a;
    }
    eax = (1u << (((struct o_10105930_v3 *)esi)->f_0 & 7u)) & ebp[(int32_t)((uint32_t)(((int32_t)((struct o_10105930_v3 *)esi)->f_0) >> 3u))];
L_101059a9:;
    arg3->f_0 = 0u;
    *out_ebx = in_ebx;
    return 0xffffffffu;
}

#undef l_10
#undef l_1c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
