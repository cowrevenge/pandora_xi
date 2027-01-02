/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000f320 */
#define XI_TYPED
#include "com_registrar_update_typelib_keys_inner_step_b_1000f320.h"

uint32_t com_registrar_update_typelib_keys_inner_step_b(uint32_t pnx_entry, void *self, uint32_t arg1, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            goto E_1000f351;
        case 2:
            goto E_1000f357;
        default:
            break;
    }
    l_4 = (uintptr_t)self;
    l_8.f_0 = 0u;
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    l_24.f_0 = (uintptr_t)(&l_4);
    l_28.f_0 = 0u;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0u;
    l_34.f_0 = arg1;
    l_4 = 0u;
    *out_eax = (uintptr_t)(&l_4);
    t1 = XI_CALL_AT(-4, (uintptr_t)g_10329014, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 12u, (uintptr_t)arg1, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)(&l_4), (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u);
    if (((int32_t)t1) >= 0)
    {
        goto L_1000f357;
    }
E_1000f351:;
    return 0u;
L_1000f357:;
E_1000f357:;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define com_registrar_update_typelib_keys_inner_step_b(a0, a1, a2, a3, a4) (XI_SP(a3) com_registrar_update_typelib_keys_inner_step_b(((a0) == 0x1000f351u ? 1u : (a0) == 0x1000f357u ? 2u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
