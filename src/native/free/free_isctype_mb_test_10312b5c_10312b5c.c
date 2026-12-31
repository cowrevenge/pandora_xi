/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10312b5c */
#define XI_TYPED
#include "free_isctype_mb_test_10312b5c_10312b5c.h"

uintptr_t free_isctype_mb_test_10312b5c(uint32_t pnx_entry, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax)
{
    uintptr_t eax;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            goto E_10312b6d;
        case 2:
            goto E_10312b74;
        case 3:
            eax = in_eax;
            goto E_10312b82;
        case 4:
            eax = in_eax;
            goto E_10312b84;
        case 5:
            eax = in_eax;
            goto E_10312b88;
        case 6:
            eax = in_eax;
            goto E_10312b89;
        default:
            break;
    }
E_10312b5c:;
    t1 = ((uint8_t *)&g_109f9560.p_1)[(uint8_t)arg1];
    if ((t1 & ((uint8_t)arg3)) != 0u)
    {
        goto L_10312b89;
    }
E_10312b6d:;
    if (arg2 == 0u)
    {
    E_10312b82:;
        eax = 0u;
    }
    else
    {
    E_10312b74:;
        eax = g_103d003a[(uint8_t)arg1] & arg2;
    }
E_10312b84:;
    if (eax != 0)
    {
        goto L_10312b89;
    }
E_10312b88:;
    return eax;
L_10312b89:;
E_10312b89:;
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_isctype_mb_test_10312b5c(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)free_isctype_mb_test_10312b5c(((a0) == 0x10312b6du ? 1u : (a0) == 0x10312b74u ? 2u : (a0) == 0x10312b82u ? 3u : (a0) == 0x10312b84u ? 4u : (a0) == 0x10312b88u ? 5u : (a0) == 0x10312b89u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4)))
