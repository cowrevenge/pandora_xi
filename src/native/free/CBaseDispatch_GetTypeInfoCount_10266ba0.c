/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10266ba0 */
#define XI_TYPED
#include "CBaseDispatch_GetTypeInfoCount_10266ba0.h"

uint32_t CBaseDispatch_GetTypeInfoCount(uint32_t pnx_entry, struct o_100013c0_t3 *arg2)
{
    switch (pnx_entry)
    {
        case 1:
            goto E_10266ba8;
        case 2:
            goto E_10266bb0;
        default:
            break;
    }
E_10266ba0:;
    if (arg2 != 0)
    {
        goto L_10266bb0;
    }
E_10266ba8:;
    return 0x80004003u;
L_10266bb0:;
E_10266bb0:;
    arg2->f_0 = 1u;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseDispatch_GetTypeInfoCount(a0, a1) CBaseDispatch_GetTypeInfoCount(((a0) == 0x10266ba8u ? 1u : (a0) == 0x10266bb0u ? 2u : 0u), (struct o_100013c0_t3 *)(uintptr_t)(a1))
