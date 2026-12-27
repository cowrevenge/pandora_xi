/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100963e0 */
#define XI_TYPED
#include "Acter_OffsetTableEntry_wrapper_b_100963e0.h"

/* not converted yet: Acter_OffsetTableEntry */
#ifdef XI_JUDGE32
#include "Acter_OffsetTableEntry_10096220.h"
#define Acter_OffsetTableEntry(a0, a1) ((uintptr_t)(uint32_t)(Acter_OffsetTableEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#else
extern uintptr_t Acter_OffsetTableEntry(uintptr_t, uintptr_t);
#endif
void Acter_OffsetTableEntry_wrapper_b(uint32_t param_1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (0x10ff < ((short)param_1))
    {
        param_1 = 0;
    }
    ((uint32_t)Acter_OffsetTableEntry((uintptr_t)g_10487e7c, param_1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_OffsetTableEntry_wrapper_b(a0, a1, a2, a3) Acter_OffsetTableEntry_wrapper_b((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
