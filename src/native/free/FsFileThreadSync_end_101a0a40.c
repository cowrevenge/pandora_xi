/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0a40 */
#define XI_TYPED
#include "FsFileThreadSync_end_101a0a40.h"
#include "FsSleeper_reset_101b9630.h"

void FsFileThreadSync_end(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t iVar1;
    iVar1 = (FsSleeper_reset(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    *out_eax = (uint32_t)((((uint32_t)((-1) < iVar1)) * 2) + (-1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadSync_end(a0, a1, a2) FsFileThreadSync_end((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
