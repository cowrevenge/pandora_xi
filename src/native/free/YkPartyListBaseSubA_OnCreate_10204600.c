/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204600 */
#define XI_TYPED
#include "YkPartyListBaseSubA_OnCreate_10204600.h"

uint32_t YkPartyListBaseSubA_OnCreate(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t ecx, uintptr_t *out_ecx)
{
    uint32_t eax = param_1 - 1u;
    if (((int32_t)param_2) > ((int32_t)eax))
    {
        *out_ecx = param_2;
        return 0xFFFFFFFFu;
    }
    if (((int32_t)eax) < ((int32_t)param_3))
    {
        *out_ecx = param_2;
        return eax;
    }
    *out_ecx = param_2;
    return 0xFFFFFFFFu;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBaseSubA_OnCreate(a0, a1, a2, a3, a4) YkPartyListBaseSubA_OnCreate((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
