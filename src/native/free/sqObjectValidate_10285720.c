/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285720 */
#define XI_TYPED
#include "sqObjectValidate_10285720.h"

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
uintptr_t sqObjectValidate(struct o_1010b790_v114 *param, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_esi, uint32_t in_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = in_ecx;
    uintptr_t reg_edx = 0u;
    uint32_t in_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (param->f_8 == 0u)
    {
        eax = param->f_8;
        goto L_10285734;
    }
    eax = param->f_8;
    *out_eax = (uint32_t)eax;
    reg_edx = in_edx;
    t1 = XI_CALL_AT(-4, (uintptr_t)((uint32_t)eax), 0x12u, (uintptr_t)0u, (uintptr_t)in_ecx, (uintptr_t)0u, 1u, (uintptr_t)param);
    t2 = (uint32_t)reg_edx;
    eax = t1;
    edx = t2;
    *out_esi = saved_esi;
    reg_edx = (uint32_t)edx;
    return eax;
L_10285734:;
    reg_ecx = in_ecx;
    reg_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b7c6c);
        l_8.f_0 = 0x25u;
        sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, &reg_ecx, &reg_edx, (uintptr_t)(&g_103b379c));
    }
    t3 = reg_ecx;
    t4 = reg_edx;
    ecx = t3;
    edx = t4;
    *out_eax = param->f_0;
    reg_edx = edx;
    t5 = param->f_0;
    {
        l_18.f_0 = (uintptr_t)param;
        l_14.f_0 = t5;
        t6 = sq_debug_printf(-32, (uintptr_t)(&g_103b7c34), &pnx_callee_eax, &reg_ecx, &reg_edx, (uintptr_t)(&g_103b7c34));
    }
    t7 = reg_edx;
    eax = t6;
    edx = t7;
    *out_esi = saved_esi;
    reg_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef sq_debug_printf
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqObjectValidate(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) sqObjectValidate((struct o_1010b790_v114 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (a5))))
