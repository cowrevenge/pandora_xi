/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2130 */
#define XI_TYPED
#include "RecvLogoutInfo_100a2130.h"

uint32_t RecvLogoutInfo(uint32_t pnx_entry, struct o_1005e2b0_0 *arg3, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_100a2139;
        case 2:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_100a213c;
        case 3:
            eax = (*out_eax);
            in_edx = (uint32_t)(*out_edx);
            goto E_100a2145;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_100a2152;
        default:
            break;
    }
E_100a2130:;
    if (g_10487ef4 != 0u)
    {
        goto L_100a213c;
    }
    eax = (in_eax & 0xffffff00u) | g_10487ef4;
E_100a2139:;
    return (uint32_t)eax & 0xffffff00u;
L_100a213c:;
E_100a213c:;
    if (g_10487ef0 == 0)
    {
        eax = g_10487ef0;
        edx = in_edx;
    }
    else
    {
        eax = g_10487ef0;
    E_100a2145:;
        t1 = (in_edx & 0xffffff00u) | arg3->f_4;
        *out_eax = eax;
        *out_edx = t1;
        XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg3, (uintptr_t)t1);
        t2 = (uint32_t)(*out_eax);
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
    }
E_100a2152:;
    g_10487ef4 = (uint8_t)0u;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvLogoutInfo(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) RecvLogoutInfo(((a0) == 0x100a2139u ? 1u : (a0) == 0x100a213cu ? 2u : (a0) == 0x100a2145u ? 3u : (a0) == 0x100a2152u ? 4u : 0u), (struct o_1005e2b0_0 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
