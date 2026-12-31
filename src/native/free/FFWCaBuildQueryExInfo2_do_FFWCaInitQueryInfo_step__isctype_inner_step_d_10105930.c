/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10105930 */
#define XI_TYPED
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d_10105930.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d_inner_step_100fc6d0.h"

/* not converted yet: FFWCaBuildQueryExInfo2_do__isctype */
#ifdef XI_JUDGE32
#include "FFWCaBuildQueryExInfo2_do__isctype_10105520.h"
#ifdef XI_STACK
#define FFWCaBuildQueryExInfo2_do__isctype(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(FFWCaBuildQueryExInfo2_do__isctype)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define FFWCaBuildQueryExInfo2_do__isctype(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(FFWCaBuildQueryExInfo2_do__isctype)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t FFWCaBuildQueryExInfo2_do__isctype(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FFWCaBuildQueryExInfo2_do__isctype(sp, ...) (FFWCaBuildQueryExInfo2_do__isctype)(__VA_ARGS__)
#endif
uint32_t FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d(void *self, struct o_10078260_15 *arg1, uintptr_t arg2, uintptr_t *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp = in_ebp;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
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
    t2 = ((uint32_t)FFWCaBuildQueryExInfo2_do__isctype(-32, (uintptr_t)((void *)ecx), (uintptr_t)arg1, arg2, t1, ebp, 0u, edi, (*out_edx), t1, out_ecx, out_edx));
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    if (t2 != 0u)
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
    *arg3 = edi;
    *out_ebx = in_ebx;
    return ((struct o_10105930_v29 *)esi)->a_0[0].f_0;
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
    t5 = (FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d_inner_step(&pnx_callee_eax), ((uint8_t *)pnx_callee_eax));
    if (t5 == 0)
    {
        eax = (uintptr_t)t5;
        goto L_101059a9;
    }
    ebp = (uintptr_t)t5;
    if (((1u << (((struct o_10105930_v3 *)esi)->f_0 & 7u)) & ((uint8_t *)ebp)[(int32_t)((uint32_t)(((int32_t)((struct o_10105930_v3 *)esi)->f_0) >> 3u))]) != 0u)
    {
        goto L_1010596a;
    }
    eax = (1u << (((struct o_10105930_v3 *)esi)->f_0 & 7u)) & ((uint8_t *)ebp)[(int32_t)((uint32_t)(((int32_t)((struct o_10105930_v3 *)esi)->f_0) >> 3u))];
L_101059a9:;
    *arg3 = 0u;
    *out_ebx = in_ebx;
    return 0xffffffffu;
    return (uint32_t)eax;
}

#undef FFWCaBuildQueryExInfo2_do__isctype

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d((void *)(uintptr_t)(a0), (struct o_10078260_15 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
