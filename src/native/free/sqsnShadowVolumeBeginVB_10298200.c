/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298200 */
#define XI_TYPED
#include "sqsnShadowVolumeBeginVB_10298200.h"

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
void sqsnShadowVolumeBeginVB(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_144 = 0u;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_13c == 0)
    {
        eax = g_1099d200 + 0x13cu;
        XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 6u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0xafc80u, (uintptr_t)0x208u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)eax);
    }
    t1 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_13c;
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    *out_edx = t1;
    t2 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t3 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t4 = XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t3)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 4u, (uintptr_t)t2, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0xcu);
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        edx = t6;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        *out_edx = edx;
        sq_debug_printf(-8, (uintptr_t)(&g_103bbc54), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbc54));
        t7 = (*out_edx);
        edx = t7;
    }
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    *out_edx = edx;
    t8 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    t9 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t10 = XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t9)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 2u, (uintptr_t)t8, (uintptr_t)2u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        sq_debug_printf(-8, (uintptr_t)(&g_103bbc38), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bbc38));
    }
    t13 = g_1099d200 + 0x140u;
    t14 = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_13c;
    XI_CALL_AT(0, (uintptr_t)(*((struct o_1024d2e0_v104 *)g_1099d200)->f_13c)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 5u, (uintptr_t)t14, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0x2000u);
    return;
}

#undef sq_debug_printf

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsnShadowVolumeBeginVB(a0, a1, a2, a3) (XI_SP(a0) sqsnShadowVolumeBeginVB((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
