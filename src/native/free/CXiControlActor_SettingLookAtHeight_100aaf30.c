/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aaf30 */
#define XI_TYPED
#include "CXiControlActor_SettingLookAtHeight_100aaf30.h"

uintptr_t CXiControlActor_SettingLookAtHeight(uint32_t pnx_entry, struct o_100a79a0_v195 *self, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10001520_v178 l_10;
    float l_c;
#endif
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            edx = (uint32_t)(*out_edx);
            goto E_100aaf42;
        default:
            break;
    }
    l_14.f_0 = (uintptr_t)(&l_10);
    l_18.f_0 = 5u;
    *out_edx = (uintptr_t)(&l_10);
    XI_CALL_AT(-16, (uintptr_t)self->f_0->f_1c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)5u, (uintptr_t)(&l_10));
    t1 = (*out_edx);
    edx = t1;
E_100aaf42:;
    t2 = *(uint32_t *)&l_c;
    *(uint32_t *)&(*((float *)&g_10456d90.a_4[5])) = (uint32_t)t2;
    *out_edx = edx;
    return t2;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_SettingLookAtHeight(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CXiControlActor_SettingLookAtHeight(((a0) == 0x100aaf42u ? 1u : 0u), (struct o_100a79a0_v195 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
