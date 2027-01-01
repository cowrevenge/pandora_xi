/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0a20 */
#define XI_TYPED
#include "FsFileThreadSync_threadSemaSignal_101a0a20.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

void FsFileThreadSync_threadSemaSignal(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t iVar1;
    iVar1 = TextInputFiles_ReleaseSemaphoreAt4((struct o_1001b0f0_v31 *)((struct o_100141c0_0 *)(*out_ecx)), (*out_eax));
    *out_eax = (uint32_t)((((uint32_t)((-1) < iVar1)) * 2) + (-1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadSync_threadSemaSignal(a0, a1, a2) FsFileThreadSync_threadSemaSignal((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
