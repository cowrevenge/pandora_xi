/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027c920 */
#define XI_TYPED
#include "sqskSkeletonFindBone_1027c920.h"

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
void sqskSkeletonFindBone(struct o_1027c920_0 *param_1, struct o_10085d50_0 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (param_2->f_68 == 0)
    {
        goto L_1027c96c;
    }
    if (((int32_t)param_1->f_28) <= 0)
    {
        eax = 0u;
        ecx = (uintptr_t)param_1;
        edx = param_1->f_28;
        goto L_1027c94b;
    }
    edx = param_1->f_28;
    eax = 0u;
    ecx = param_1->f_20;
L_1027c93c:;
    if (ecx == (uintptr_t)param_2)
    {
        goto L_1027c96e;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < ((int32_t)((uint32_t)edx)))
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = (uint32_t)ecx + 0xf8u;
        goto L_1027c93c;
    }
    eax = ((uint32_t)eax) + 1u;
    ecx = (uint32_t)ecx + 0xf8u;
L_1027c94b:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b40ec);
        l_8.f_0 = 0x381u;
        t1 = sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    {
        l_10.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-24, (uintptr_t)(&g_103b44fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b44fc));
    }
L_1027c96c:;
    eax = 0u;
L_1027c96e:;
    reg_esi = in_esi;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

#undef sq_debug_printf
#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskSkeletonFindBone(a0, a1, a2, a3, a4, a5) (XI_SP(a2) sqskSkeletonFindBone((struct o_1027c920_0 *)(uintptr_t)(a0), (struct o_10085d50_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
