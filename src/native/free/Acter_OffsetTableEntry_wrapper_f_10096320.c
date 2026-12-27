/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10096320 */
#define XI_TYPED
#include "Acter_OffsetTableEntry_wrapper_f_10096320.h"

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
void Acter_OffsetTableEntry_wrapper_f(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_1;
    *out_ecx = (uintptr_t)g_10487e5c;
    *out_eax = Acter_OffsetTableEntry(-12, (uintptr_t)((struct o_10003710_t3 *)(*out_ecx)), (uint32_t)(*out_eax));
    return;
}

#undef Acter_OffsetTableEntry

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_OffsetTableEntry_wrapper_f(a0, a1, a2, a3, a4) (XI_SP(a1) Acter_OffsetTableEntry_wrapper_f((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
