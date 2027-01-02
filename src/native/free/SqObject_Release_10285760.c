/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285760 */
#define XI_TYPED
#include "SqObject_Release_10285760.h"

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
uintptr_t SqObject_Release(uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if (((struct o_100057d0_t3 *)arg_0x4)->f_0->f_c == 0u)
    {
        eax = ((struct o_100057d0_t3 *)arg_0x4)->f_0->f_c;
        ecx = arg_0x4;
        esi = (uintptr_t)((struct o_100057d0_t3 *)arg_0x4)->f_0;
        goto L_10285775;
    }
    eax = ((struct o_100057d0_t3 *)arg_0x4)->f_0->f_c;
    ecx = arg_0x4;
    arg_0x4 = ecx;
    reg_eax = XI_CALL_AT(0, (uintptr_t)eax, 0x17u, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)in_edx, 1u, (uintptr_t)arg_0x4);
    return reg_eax;
L_10285775:;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_c.f_0 = (uintptr_t)(&g_103b7c6c);
        sq_debug_printf(-20, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    {
        l_18.f_0 = esi;
        sq_debug_printf(-32, (uintptr_t)(&g_103b7c98), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b7c98));
    }
    return (uint32_t)reg_eax;
}

#undef sq_debug_printf
#undef l_18
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqObject_Release(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) SqObject_Release((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
