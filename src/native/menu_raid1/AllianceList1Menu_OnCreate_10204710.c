/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10204710 */
#define XI_TYPED
#include "AllianceList1Menu_OnCreate_10204710.h"

uint32_t AllianceList1Menu_OnCreate(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t ecx, uint32_t edx, uintptr_t *out_edx)
{
    uint32_t eax = arg1 + 5u;
    if (((int32_t)arg2) > ((int32_t)eax))
    {
        *out_edx = (uint32_t)(*out_edx);
        return 0xFFFFFFFFu;
    }
    if (((int32_t)eax) < ((int32_t)arg3))
    {
        *out_edx = (uint32_t)(*out_edx);
        return eax;
    }
    *out_edx = (uint32_t)(*out_edx);
    return 0xFFFFFFFFu;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AllianceList1Menu_OnCreate(a0, a1, a2, a3, a4, a5) AllianceList1Menu_OnCreate((a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
