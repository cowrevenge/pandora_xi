/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10266240 */
#define XI_TYPED
#include "int_to_wide_string_10266240.h"

uintptr_t int_to_wide_string(uint32_t pnx_entry, uint32_t arg1, uintptr_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10023290_v4 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10023290_v4 l_20;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_10266258;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_10266273;
        default:
            break;
    }
    l_24.f_0 = arg1;
    l_28.f_0 = (uintptr_t)(&g_10352ff0);
    l_2c.f_0 = (uintptr_t)(&l_20);
    *out_ecx = (uintptr_t)(&l_20);
    XI_CALL_AT(-32, (uintptr_t)g_10329338, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_20), (uintptr_t)(&g_10352ff0), (uintptr_t)arg1);
    t1 = (*out_ecx);
    ecx = t1;
E_10266258:;
    l_24.f_0 = 0x20u;
    l_28.f_0 = arg2;
    l_2c.f_0 = 0xffffffffu;
    l_30.f_0 = (uintptr_t)(&l_20);
    l_34.f_0 = 0u;
    l_38.f_0 = 0u;
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = arg2;
    t2 = XI_CALL_AT(-32, (uintptr_t)g_10329144, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)(&l_20), (uintptr_t)0xffffffffu, (uintptr_t)arg2, (uintptr_t)0x20u);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_10266273:;
    *out_edx = edx;
    return eax;
}

#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define int_to_wide_string(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) int_to_wide_string(((a0) == 0x10266258u ? 1u : (a0) == 0x10266273u ? 2u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
