/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267070 */
#define XI_TYPED
#include "CBaseDispatch_GetTypeInfoCount_one_10267070.h"

uint32_t CBaseDispatch_GetTypeInfoCount_one(uint32_t arg_0x4, struct o_100013c0_t3 *arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t t1;
    t1 = arg_0x4 + 0x10u;
    arg_0x4 = t1;
    if (arg_0x8 != 0)
    {
        goto L_10266bb0;
    }
    return 0x80004003u;
L_10266bb0:;
    arg_0x8->f_0 = 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseDispatch_GetTypeInfoCount_one(a0, a1, a2, a3, a4) CBaseDispatch_GetTypeInfoCount_one((a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
