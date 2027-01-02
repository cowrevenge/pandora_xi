/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031a160 */
#define XI_TYPED
#include "fn_1031a160_1031a160.h"

uintptr_t fn_1031a160(void *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t eax;
    uintptr_t t1;
    l_4.f_0 = in_ebp;
    l_8 = (uintptr_t)self;
    if (((uint16_t)arg1) == 0xffffu)
    {
        goto L_1031a1a0;
    }
    if (((uint16_t)arg1) >= 0x100u)
    {
        goto L_1031a184;
    }
    eax = g_103d0034[(int32_t)((uint32_t)arg1)];
L_1031a1a7:;
    return ((uint16_t)eax) & ((uint16_t)arg2);
L_1031a184:;
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    l_14.f_0 = (uintptr_t)(&l_8);
    l_18.f_0 = 1u;
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    l_20.f_0 = 1u;
    t1 = XI_CALL_AT(36, (uintptr_t)c_10323e15, 0x7u, (uintptr_t)in_eax, (uintptr_t)self, (uintptr_t)in_edx, 6u, (uintptr_t)1u, (uintptr_t)(&arg_at_4), (uintptr_t)1u, (uintptr_t)(&l_8), (uintptr_t)0u, (uintptr_t)0u);
    if (t1 != 0)
    {
        goto L_1031a1a4;
    }
L_1031a1a0:;
    return 0u;
L_1031a1a4:;
    eax = l_8;
    goto L_1031a1a7;
    return eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1031a160(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a6) fn_1031a160((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))))
