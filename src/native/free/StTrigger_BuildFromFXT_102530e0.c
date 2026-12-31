/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102530e0 */
#define XI_TYPED
#include "StTrigger_BuildFromFXT_102530e0.h"

/* not converted yet: sqopSystemActivate */
#ifdef XI_JUDGE32
#include "sqopSystemActivate_102531d0.h"
#ifdef XI_STACK
#define sqopSystemActivate(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(sqopSystemActivate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define sqopSystemActivate(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(sqopSystemActivate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t sqopSystemActivate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define sqopSystemActivate(sp, ...) (sqopSystemActivate)(__VA_ARGS__)
#endif
/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
/* not converted yet: sqopSystemBuild */
#ifdef XI_JUDGE32
#include "sqopSystemBuild_10289940.h"
#ifdef XI_STACK
#define sqopSystemBuild(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, ...) ((uintptr_t)(uint32_t)(sqopSystemBuild)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25)))
#else
#define sqopSystemBuild(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, ...) ((uintptr_t)(uint32_t)(sqopSystemBuild)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25)))
#endif
#else
extern uintptr_t sqopSystemBuild(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqopSystemBuild(sp, ...) (sqopSystemBuild)(__VA_ARGS__)
#endif
uintptr_t StTrigger_BuildFromFXT(void *self, uintptr_t arg1, uint32_t arg2, struct o_102530e0_3 *arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((int32_t)arg2) <= 0)
    {
        goto L_10253158;
    }
    if ((arg3->f_0_1 & 0x10u) != 0u)
    {
        goto L_10253158;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((uint32_t)sqopSystemBuild(-28, 0x0u, (uintptr_t)(&arg3->f_18), arg1, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&arg3->f_18), arg1));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1025312c;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_ecx = ecx;
    *out_edx = edx;
    sq_debug_printf(-36, (uintptr_t)(&g_10389cd0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_10389cd0));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = ((uint32_t)sqMemFree(-48, arg1, (uintptr_t)(&g_10389ca0), 0x7du, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return t6;
L_1025312c:;
    if (arg1 != 0)
    {
        *out_ecx = ecx;
        t8 = ((uint32_t)sqMemFree(-32, arg1, (uintptr_t)(&g_10389ca0), 0x81u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t9 = (*out_ecx);
        eax = t8;
        ecx = t9;
    }
    t10 = (uint32_t)arg3->f_0_4 | 8u;
    arg3->f_0_4 = t10;
    *out_edx = t10;
    t11 = ((uint32_t)sqopSystemActivate(-24, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)arg3, eax, (*out_edx), out_ecx, out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_10253158:;
    if (arg1 == 0)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        ((uint32_t)sqMemFree(-32, arg1, (uintptr_t)(&g_10389ca0), 0x6du, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t13 = (uint32_t)(*out_edx);
        edx = t13;
    }
    t14 = ((uint32_t)arg3->f_0_4 & 0xffffff00u) | ((uint32_t)arg3->f_0_4 & 0xefu);
    arg3->f_0_4 = t14;
    *out_edx = (uint32_t)edx;
    return t14;
}

#undef sqopSystemActivate
#undef sqMemFree
#undef sq_debug_printf
#undef sqopSystemBuild

/* the judge's shim includes this file and calls it with 32-bit words */
#define StTrigger_BuildFromFXT(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a16) StTrigger_BuildFromFXT((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_102530e0_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
