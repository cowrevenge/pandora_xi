/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b7920 */
#define XI_TYPED
#include "sqshSuQuadMeshCalcFaceNormals_102b7920.h"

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
/* not converted yet: sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_a */
#ifdef XI_JUDGE32
#include "sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_a_102b79b0.h"
#ifdef XI_STACK
#define sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16) (sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16) (sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_a(sp, ...) (sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_a)(__VA_ARGS__)
#endif
/* not converted yet: sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords */
#ifdef XI_JUDGE32
#include "sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_102b7a70.h"
#ifdef XI_STACK
#define sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13) (sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13) (sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords(sp, ...) (sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords)(__VA_ARGS__)
#endif
void sqshSuQuadMeshCalcFaceNormals(void *self, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((struct o_102b7920_3 *)arg_0x4)->f_4 == 4u)
    {
        eax = (uint32_t)((struct o_102b7920_3 *)arg_0x4)->f_4 - 4u;
        esi = (uintptr_t)((struct o_102b7920_3 *)arg_0x4);
        goto L_102b7993;
    }
    eax = (uint32_t)((struct o_102b7920_3 *)arg_0x4)->f_4 - 4u;
    esi = (uintptr_t)((struct o_102b7920_3 *)arg_0x4);
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102b7958;
    }
    eax = eax - 1u;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102b7993;
    }
    eax = eax - 1u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103c2194);
        t1 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    arg_0x4 = (uintptr_t)(&g_103c2430);
    *out_edx = t3;
    {
        *out_ecx = t2;
        *out_edx = t3;
        *out_eax = sq_debug_printf(0, arg_0x4, &pnx_callee_eax, out_ecx, out_edx, arg_0x4);
    }
    return;
L_102b7958:;
    if (((int32_t)((struct o_102b7920_3 *)esi)->f_0) <= 4)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            l_c.f_0 = (uintptr_t)(&g_103c2194);
            t4 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_ecx = t5;
        *out_edx = t6;
        {
            l_10.f_0 = (uintptr_t)(&g_103b379c);
            sq_debug_printf(-24, (uintptr_t)(&g_103c2404), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103c2404));
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    }
    (sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords(-16, (uintptr_t)(&((struct o_102b7920_3 *)esi)->p_8), (uintptr_t)(&((struct o_102b7920_3 *)esi)->a_254[0]), reg_edi, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
L_102b7993:;
    (sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_a(-20, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&((struct o_102b7920_v53 *)esi)->p_8), (uintptr_t)(&((struct o_102b7920_v53 *)esi)->a_254[0]), ((struct o_102b7920_v53 *)esi)->f_0, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
}

#undef sq_debug_printf
#undef sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_a
#undef sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords
#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshSuQuadMeshCalcFaceNormals(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) sqshSuQuadMeshCalcFaceNormals((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
