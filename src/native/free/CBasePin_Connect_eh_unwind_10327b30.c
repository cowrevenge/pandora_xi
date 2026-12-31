/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327b30 */
#define XI_TYPED
#include "CBasePin_Connect_eh_unwind_10327b30.h"
#include "CCritSec_Unlock_1025e8c0.h"

void CBasePin_Connect_eh_unwind(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    void pnx_tail_1025e8c0_10327b30(uint32_t a0);
    pnx_tail_1025e8c0_10327b30(*out_ecx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_Connect_eh_unwind(a0, a1, a2) CBasePin_Connect_eh_unwind((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
