/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ad1f0 */
#define XI_TYPED
#include "SqshCurves_ComputeNormals_102ad1f0.h"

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
void SqshCurves_ComputeNormals(void *self, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_102ad1f0_4 *)arg_0x4)->f_34 == 0)
    {
        eax = (uintptr_t)((struct o_102ad1f0_4 *)arg_0x4)->f_34;
        ebx = (uintptr_t)((struct o_102ad1f0_4 *)arg_0x4);
        goto L_102ad2a7;
    }
    eax = (uintptr_t)((struct o_102ad1f0_4 *)arg_0x4)->f_34;
    ebx = (uintptr_t)((struct o_102ad1f0_4 *)arg_0x4);
    if (((struct o_102ad1f0_v5 *)eax)->f_14 == 0)
    {
        goto L_102ad2a7;
    }
    if (((struct o_102ad1f0_v5 *)eax)->f_54 != 0)
    {
        goto L_102ad23b;
    }
    *out_ebx = (uintptr_t)((struct o_102ad1f0_4 *)ebx);
    *out_eax = (uintptr_t)((struct o_102ad1f0_v5 *)eax);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103bef68);
        t1 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    arg_0x4 = (uintptr_t)(&g_103bf050);
    *out_ebx = in_ebx;
    *out_edx = t3;
    {
        *out_ecx = t2;
        *out_edx = t3;
        *out_eax = sq_debug_printf(0, arg_0x4, &pnx_callee_eax, out_ecx, out_edx, arg_0x4);
    }
    return;
L_102ad23b:;
    if (((struct o_102ad1f0_v5 *)eax)->f_58 != 0)
    {
        ebp = ((struct o_102ad1f0_v5 *)eax)->f_58;
        goto L_102ad26a;
    }
    *out_ebx = (uintptr_t)((struct o_102ad1f0_4 *)ebx);
    *out_eax = (uintptr_t)((struct o_102ad1f0_v5 *)eax);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103bef68);
        t4 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    arg_0x4 = (uintptr_t)(&g_103bf03c);
    *out_ebx = in_ebx;
    *out_edx = t6;
    {
        *out_ecx = t5;
        *out_edx = t6;
        *out_eax = sq_debug_printf(0, arg_0x4, &pnx_callee_eax, out_ecx, out_edx, arg_0x4);
    }
    return;
L_102ad26a:;
    if (((int32_t)((struct o_102ad1f0_4 *)ebx)->f_44) <= 0)
    {
        goto L_102ad2cd;
    }
    edx = 0u;
    edi = 0u;
L_102ad275:;
    if (((int32_t)((struct o_102ad1f0_4 *)ebx)->f_48[(int32_t)edi]) > 0)
    {
        ecx = ((struct o_102ad1f0_4 *)ebx)->f_48[(int32_t)edi];
        eax = ((uint32_t)ebp + (edx * 0xcu)) + 8u;
        edx = ecx + edx;
    L_102ad288:;
        ((uint32_t *)eax)[-2] = 0u;
        ((uint32_t *)eax)[-1] = 0u;
        *((uint32_t *)eax) = 0x3f800000u;
        if (ecx != 1u)
        {
            eax = (uintptr_t)(((uint32_t *)eax) + (3));
            ecx = ecx - 1u;
            goto L_102ad288;
        }
    }
    if (((int32_t)(edi + 1u)) < ((int32_t)((struct o_102ad1f0_4 *)ebx)->f_44))
    {
        edi = edi + 1u;
        goto L_102ad275;
    }
    *out_ebx = in_ebx;
    return;
L_102ad2a7:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103bef68);
        t7 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ebx = ebx;
    {
        l_20.f_0 = (uintptr_t)(&g_103bf024);
        sq_debug_printf(-40, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beaa4));
    }
L_102ad2cd:;
    *out_ebx = in_ebx;
    return;
}

#undef sq_debug_printf
#undef l_18
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_ComputeNormals(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) SqshCurves_ComputeNormals((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
