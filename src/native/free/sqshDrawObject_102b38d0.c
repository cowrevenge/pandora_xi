/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b38d0 */
#define XI_TYPED
#include "sqshDrawObject_102b38d0.h"
#include "sqshSuQuadMeshSubdivide_102b7bb0.h"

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
void sqshDrawObject(struct o_102b38d0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (param_1 != 0)
    {
        goto L_102b38fa;
    }
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)param_1;
    *out_edx = in_edx;
    {
        l_8.f_0 = (uintptr_t)(&g_103bfd88);
        l_4.f_0 = 0x37cu;
        t1 = sq_debug_printf(-16, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b379c);
        t4 = sq_debug_printf(-20, (uintptr_t)(&g_103bfdec), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bfdec));
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_102b38fa:;
    if (((int32_t)param_2) < 0)
    {
        goto L_102b3919;
    }
    if (((int32_t)param_2) <= 1)
    {
        goto L_102b390c;
    }
    if (param_2 != 4u)
    {
        goto L_102b3919;
    }
L_102b390c:;
    *out_eax = param_2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-16) sqshSuQuadMeshSubdivide(param_1, param_2, 1u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_102b3919:;
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    *out_edx = in_edx;
    {
        l_8.f_0 = (uintptr_t)(&g_103bfd88);
        l_4.f_0 = 0x381u;
        t8 = sq_debug_printf(-16, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b379c);
        t11 = sq_debug_printf(-20, (uintptr_t)(&g_103bfdd0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bfdd0));
    }
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef sq_debug_printf
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshDrawObject(a0, a1, a2, a3, a4, a5) (XI_SP(a2) sqshDrawObject((struct o_102b38d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
