/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10266b40 */
#define XI_TYPED
#include "is_windows_nt_platform_10266b40.h"

uint32_t is_windows_nt_platform(uint32_t pnx_entry, uint32_t in_edx, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(uint32_t *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(uint32_t *)(uintptr_t)(xi_my + (-140)))
#else
    struct o_10005a40_v6732 l_98;
    uint32_t l_94;
    struct o_10005a40_v6146 l_90;
    uint32_t l_8c;
#endif
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            zf = in_zf;
            goto E_10266b5d;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            zf = in_zf;
            goto E_10266b66;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            zf = in_zf;
            goto E_10266b68;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            zf = in_zf;
            goto E_10266b6f;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            zf = in_zf;
            goto E_10266b78;
        default:
            break;
    }
    l_94 = 0x94u;
    l_98.f_0 = (uintptr_t)(&l_94);
    *out_eax = (uintptr_t)(&l_94);
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-148, (uintptr_t)g_103291a8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_94));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_10266b78;
    }
    edx = t2;
E_10266b5d:;
    if ((uint32_t)l_90.f_0 > 5u)
    {
        eax = l_90.f_0;
        goto L_10266b6f;
    }
    eax = l_90.f_0;
    zf = l_90.f_0 == 5u;
E_10266b66:;
    if (!zf)
    {
        goto L_10266b78;
    }
E_10266b68:;
    if (l_8c < 1u)
    {
        goto L_10266b78;
    }
L_10266b6f:;
E_10266b6f:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10266b78:;
E_10266b78:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_8c
#undef l_90
#undef l_94
#undef l_98

/* the judge's shim includes this file and calls it with 32-bit words */
#define is_windows_nt_platform(a0, a1, a2, a3, a4, a5) (XI_SP(a3) is_windows_nt_platform(((a0) == 0x10266b5du ? 1u : (a0) == 0x10266b66u ? 2u : (a0) == 0x10266b68u ? 3u : (a0) == 0x10266b6fu ? 4u : (a0) == 0x10266b78u ? 5u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
