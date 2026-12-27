/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101035f0 */
#define XI_TYPED
#include "format_date_yyyymmdd_digit_101035f0.h"

/* not converted yet: fn_10313683 */
#ifdef XI_JUDGE32
#include "fn_10313683_10313683.h"
#define fn_10313683(a0, a1, a2, a3, a4, a6, a7, ...) (fn_10313683)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void fn_10313683(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t format_date_yyyymmdd_digit(uintptr_t arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
    uintptr_t t1;
    l_10 = 0u;
    l_c = 0u;
    l_8 = 0u;
    l_4 = 0u;
    if (g_104e0af4 != 0)
    {
        goto L_10103615;
    }
    return 0u;
L_10103615:;
    l_14 = (uintptr_t)(&l_4);
    l_18 = (uintptr_t)(&l_8);
    l_1c = (uintptr_t)(&l_c);
    l_20 = (uintptr_t)(&l_10);
    l_24 = (uintptr_t)(&g_103647f0);
    l_28 = arg1;
    (fn_10313683((*out_ecx), arg1, (uintptr_t)(&g_103647f0), 0u, 0u, out_ecx, out_edx, arg1, (uintptr_t)(&g_103647f0)), 0u);
    t1 = g_104e0af4;
    ((struct o_10103440_v4 *)t1)->f_438 = 0u;
    *out_edx = 0u;
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define format_date_yyyymmdd_digit(a0, a1, a2, a3) format_date_yyyymmdd_digit((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
