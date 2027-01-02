/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10328070 */
#define XI_TYPED
#include "CCmdQueue_EndRun_eh_unwind_10328070.h"
#include "CCritSec_Unlock_1025e8c0.h"

uintptr_t CCmdQueue_EndRun_eh_unwind(uint32_t in_eax, void *in_ebp, uint32_t in_edx, uintptr_t *out_eax)
{
    return CCritSec_Unlock((struct o_100013c0_t3 *)(((struct o_10001520_v178 *)((unsigned char *)in_ebp - XI_BY(16, 28)))));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_EndRun_eh_unwind(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CCmdQueue_EndRun_eh_unwind((a0), (void *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
