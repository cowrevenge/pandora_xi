/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028cb0 */
#define XI_TYPED
#include "YmMcb_YmMcb_call_helper_a_10028cb0.h"

/* not converted yet: MemBlock_CallEnabledEntries */
#ifdef XI_JUDGE32
#include "MemBlock_CallEnabledEntries_10028bf0.h"
#define MemBlock_CallEnabledEntries(a0, a1, a2) (MemBlock_CallEnabledEntries)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#else
extern void MemBlock_CallEnabledEntries(uintptr_t, uintptr_t, uintptr_t);
#endif
void YmMcb_YmMcb_call_helper_a(uint32_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (MemBlock_CallEnabledEntries((uint32_t)(*out_edx), (uintptr_t)((struct o_10028c30_3 *)(*out_ecx)), in_eax), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMcb_YmMcb_call_helper_a(a0, a1, a2, a3, a4) YmMcb_YmMcb_call_helper_a((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
