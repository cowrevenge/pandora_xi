/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100963e0 */
#define XI_TYPED
#include "Acter_OffsetTableEntry_wrapper_b_100963e0.h"

/* not converted yet: Acter_OffsetTableEntry */
#ifdef XI_JUDGE32
#include "Acter_OffsetTableEntry_10096220.h"
#ifdef XI_STACK
#define Acter_OffsetTableEntry(sp, a0, a1) ((uintptr_t)(uint32_t)(Acter_OffsetTableEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define Acter_OffsetTableEntry(sp, a0, a1) ((uintptr_t)(uint32_t)(Acter_OffsetTableEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t Acter_OffsetTableEntry(uintptr_t, uintptr_t);
#define Acter_OffsetTableEntry(sp, ...) (Acter_OffsetTableEntry)(__VA_ARGS__)
#endif
void Acter_OffsetTableEntry_wrapper_b(uint32_t param_1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    if (0x10ff < ((short)param_1))
    {
        param_1 = 0;
    }
    Acter_OffsetTableEntry(-12, (uintptr_t)g_10487e7c, param_1);
    return;
}

#undef Acter_OffsetTableEntry

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_OffsetTableEntry_wrapper_b(a0, a1, a2, a3) (XI_SP(a1) Acter_OffsetTableEntry_wrapper_b((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
