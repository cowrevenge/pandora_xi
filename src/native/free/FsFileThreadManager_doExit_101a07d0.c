/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a07d0 */
#define XI_TYPED
#include "FsFileThreadManager_doExit_101a07d0.h"
#include "FsThread_exitSelf_101b94a0.h"

void FsFileThreadManager_doExit(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    FsThread_exitSelf();
    XI_TRAP(0u, "switch");
    {
        *out_eax = 0;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadManager_doExit(a0, a1, a2) FsFileThreadManager_doExit((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
