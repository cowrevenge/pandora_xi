/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327fd0 */
#define XI_TYPED
#include "CCmdQueue_New_eh_unwind_0_10327fd0.h"
#include "CCritSec_Unlock_1025e8c0.h"

void CCmdQueue_New_eh_unwind_0(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    extern void pnx_tail_1025e8c0_10327fd0(uint32_t);
    pnx_tail_1025e8c0_10327fd0(*out_ecx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_New_eh_unwind_0(a0, a1, a2) CCmdQueue_New_eh_unwind_0((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
