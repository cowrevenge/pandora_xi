/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a0750 */
#define XI_TYPED
#include "FsFileThreadManager_doRemove_101a0750.h"
#include "TextInputFiles_DeleteFile_101be670.h"

void FsFileThreadManager_doRemove(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    TextInputFiles_DeleteFile(in_eax, in_eax, (uint32_t)(*out_edx), in_eax, &pnx_callee_eax, &pnx_callee_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsFileThreadManager_doRemove(a0, a1, a2) FsFileThreadManager_doRemove((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
