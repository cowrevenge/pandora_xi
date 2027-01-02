/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3a20 */
#define XI_TYPED
#include "YkWndClinkItem_build_rows_101e3a20.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uint32_t YkWndClinkItem_build_rows(uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_6 (*(uint8_t *)(uintptr_t)(xi_my + (-6)))
#define l_5 (*(uint8_t *)(uintptr_t)(xi_my + (-5)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    uint8_t l_6;
    uint8_t l_5;
    uintptr_t l_4;
#endif
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = 1u;
    l_18.f_0 = (uintptr_t)(&l_5);
    l_1c.f_0 = (uintptr_t)(&l_6);
    l_20.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_5);
    t1 = gcGroupComlinkActiveGet((uintptr_t)(&l_6), 1u, &l_4, &l_6, (uintptr_t)(&l_5), eax, out_edx);
    t2 = (*out_ecx);
    if (((uint8_t)t1) == 0u)
    {
        goto L_101e3a6c;
    }
    eax = t1;
    ecx = t2;
    if (((uint8_t)arg1) != l_6)
    {
        goto L_101e3a5c;
    }
    if (((uint8_t)arg2) == l_5)
    {
        goto L_101e3a6c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
L_101e3a5c:;
    if (arg3 != ((struct o_100013c0_t3 *)l_4)->f_0)
    {
        goto L_101e3a6c;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101e3a6c:;
    l_14.f_0 = 2u;
    l_18.f_0 = (uintptr_t)(&l_5);
    l_1c.f_0 = (uintptr_t)(&l_6);
    l_20.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_6);
    *out_edx = (uintptr_t)(&l_5);
    t3 = gcGroupComlinkActiveGet((uintptr_t)(&l_4), 2u, &l_4, &l_6, (uintptr_t)(&l_5), eax, out_edx);
    t4 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        goto L_101e3aab;
    }
    eax = t3;
    edx = t4;
    if (((uint8_t)arg1) != l_6)
    {
        goto L_101e3a9b;
    }
    if (((uint8_t)arg2) == l_5)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_5;
        goto L_101e3aab;
    }
L_101e3a9b:;
    if (arg3 != ((struct o_100013c0_t3 *)l_4)->f_0)
    {
        eax = l_4;
        goto L_101e3aab;
    }
    eax = l_4;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101e3aab:;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_5
#undef l_6
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_build_rows(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) YkWndClinkItem_build_rows((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
