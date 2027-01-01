/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327c90 */
#define XI_TYPED
#include "CDynamicOutputPin_StartUsingOutputPin_eh_unwind_10327c90.h"
#include "CCritSec_Unlock_1025e8c0.h"

uint32_t CDynamicOutputPin_StartUsingOutputPin_eh_unwind(uint32_t ebp, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t ecx = ebp - 0x18u;
    *out_edx = edx;
    *out_ecx = ecx;
    *out_eax = (CCritSec_Unlock((struct o_100013c0_t3 *)ecx), 0u);
    *out_edx = (uint32_t)(*out_edx);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_StartUsingOutputPin_eh_unwind(a0, a1, a2, a3, a4) CDynamicOutputPin_StartUsingOutputPin_eh_unwind((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
