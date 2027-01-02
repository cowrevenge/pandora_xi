/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032335b */
#define XI_TYPED
#include "IsThisWindowsNT_1032335b.h"

uint32_t IsThisWindowsNT(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t *out_eax, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_n22922 *)(uintptr_t)(xi_my + (-152)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_9c;
    struct o_n22922 l_98;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1032337f;
        case 2:
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_10323388;
        case 3:
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1032338d;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_98.f_0 = 0x94u;
    l_9c.f_0 = (uintptr_t)(&l_98);
    *out_eax = (uintptr_t)(&l_98);
    t1 = XI_CALL_AT(-152, (uintptr_t)g_103291a8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_98));
    if (t1 == 0)
    {
        goto L_1032338d;
    }
E_1032337f:;
    if ((*((uint32_t *)&l_98.p_10)) != 2u)
    {
        goto L_1032338d;
    }
E_10323388:;
    l_9c.f_0 = 1u;
    return 1u;
L_1032338d:;
E_1032338d:;
    return 0u;
}

#undef l_4
#undef l_98
#undef l_9c

/* the judge's shim includes this file and calls it with 32-bit words */
#define IsThisWindowsNT(a0, a1, a2, a3, a4) (XI_SP(a2) IsThisWindowsNT(((a0) == 0x1032337fu ? 1u : (a0) == 0x10323388u ? 2u : (a0) == 0x1032338du ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
