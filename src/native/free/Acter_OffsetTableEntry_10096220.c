/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10096220 */
#define XI_TYPED
#include "Acter_OffsetTableEntry_10096220.h"
#include "Acter_OffsetTableLastIndex_10096250.h"

uintptr_t Acter_OffsetTableEntry(struct o_10096220_0 *arg1, uint32_t arg2)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t t1;
    if (((int16_t)arg2) < 0)
    {
        goto L_1009624b;
    }
    {
        pnx_callee_eax = reg_eax;
        t1 = (Acter_OffsetTableLastIndex((struct o_1000d400_0 *)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if (((int32_t)t1) < ((int16_t)arg2))
    {
        goto L_1009624b;
    }
    return (uintptr_t)(&arg1->a_4[(int32_t)(*(uint32_t *)((unsigned char *)arg1 + 4 + ((int32_t)((uint32_t)((int16_t)arg2))) * 4))]);
L_1009624b:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_OffsetTableEntry(a0, a1, a2) ((uint32_t)(uintptr_t)Acter_OffsetTableEntry((struct o_10096220_0 *)(uintptr_t)(a0), (a1)))
