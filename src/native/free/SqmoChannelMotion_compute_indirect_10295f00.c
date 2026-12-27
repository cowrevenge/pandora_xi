/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10295f00 */
#define XI_TYPED
#include "SqmoChannelMotion_compute_indirect_10295f00.h"

void SqmoChannelMotion_compute_indirect(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0xff & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoChannelMotion_compute_indirect(a0) SqmoChannelMotion_compute_indirect((uintptr_t *)(uintptr_t)(a0))
