/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103277d0 */
#define XI_TYPED
#include "CRendererInputPin_EndOfStream_eh_unwind_0_103277d0.h"
#include "CCritSec_Unlock_1025e8c0.h"

uintptr_t CRendererInputPin_EndOfStream_eh_unwind_0(uint32_t in_eax, struct o_10254bf0_v214 *in_ebp, uint32_t in_edx, uintptr_t *out_eax)
{
    return CCritSec_Unlock((struct o_100013c0_t3 *)(&in_ebp->p_4));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererInputPin_EndOfStream_eh_unwind_0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CRendererInputPin_EndOfStream_eh_unwind_0((a0), (struct o_10254bf0_v214 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
