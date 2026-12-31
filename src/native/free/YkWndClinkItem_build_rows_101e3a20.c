/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3a20 */
#define XI_TYPED
#include "YkWndClinkItem_build_rows_101e3a20.h"

/* not converted yet: gcGroupComlinkActiveGet */
#ifdef XI_JUDGE32
#include "gcGroupComlinkActiveGet_100e9730.h"
#define gcGroupComlinkActiveGet(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(gcGroupComlinkActiveGet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t gcGroupComlinkActiveGet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t YkWndClinkItem_build_rows(uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_6 (*(uint8_t *)(uintptr_t)(xi_my + (-6)))
#define l_5 (*(uint8_t *)(uintptr_t)(xi_my + (-5)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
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
    l_c = in_ebx;
    l_10 = in_esi;
    l_14 = 1u;
    l_18 = (uintptr_t)(&l_5);
    l_1c = (uintptr_t)(&l_6);
    l_20 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_5);
    t1 = gcGroupComlinkActiveGet((uintptr_t)(&l_6), 1u, (uintptr_t)(&l_4), (uintptr_t)(&l_6), (uintptr_t)(&l_5), (uintptr_t)(&l_5), out_edx);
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
    if (arg3 != *((uint32_t *)l_4))
    {
        goto L_101e3a6c;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101e3a6c:;
    l_14 = 2u;
    l_18 = (uintptr_t)(&l_5);
    l_1c = (uintptr_t)(&l_6);
    l_20 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_6);
    *out_edx = (uintptr_t)(&l_5);
    t3 = gcGroupComlinkActiveGet((uintptr_t)(&l_4), 2u, (uintptr_t)(&l_4), (uintptr_t)(&l_6), (uintptr_t)(&l_5), (uintptr_t)(&l_6), out_edx);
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
    if (arg3 != *((uint32_t *)l_4))
    {
        eax = l_4;
        goto L_101e3aab;
    }
    eax = l_4;
    *out_ebx = l_c;
    *out_esi = l_10;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101e3aab:;
    *out_ebx = l_c;
    *out_esi = l_10;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

#undef gcGroupComlinkActiveGet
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
#define YkWndClinkItem_build_rows(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndClinkItem_build_rows((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
