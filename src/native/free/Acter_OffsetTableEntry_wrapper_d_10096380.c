/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10096380 */
#define XI_TYPED
#include "Acter_OffsetTableEntry_wrapper_d_10096380.h"

/* not converted yet: Acter_OffsetTableEntry */
#ifdef XI_JUDGE32
#include "Acter_OffsetTableEntry_10096220.h"
#define Acter_OffsetTableEntry(a0, a1) ((uintptr_t)(uint32_t)(Acter_OffsetTableEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#else
extern uintptr_t Acter_OffsetTableEntry(uintptr_t, uintptr_t);
#endif
void Acter_OffsetTableEntry_wrapper_d(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    *out_ecx = (uintptr_t)g_10487e68;
    *out_eax = ((uint32_t)Acter_OffsetTableEntry((uintptr_t)((struct o_100141c0_0 *)(*out_ecx)), (uint32_t)(*out_eax)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_OffsetTableEntry_wrapper_d(a0, a1, a2, a3, a4) Acter_OffsetTableEntry_wrapper_d((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
