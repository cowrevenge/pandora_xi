/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ab6a0 */
#define XI_TYPED
#include "FsGameServerStart_101ab6a0.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"

void FsGameServerStart(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    char cVar1;
    cVar1 = XI_CALL_AT(0, (uintptr_t)c_100fc3a0, 0x7u, (uintptr_t)in_eax, (uintptr_t)param_1, (uintptr_t)(*out_edx), 2u, (uintptr_t)180u, (uintptr_t)270182992u);
    if (cVar1 == '\0')
    {
        (ErrorReport_NoOpVarargsB(), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsGameServerStart(a0, a1, a2, a3, a4) (XI_SP(a2) FsGameServerStart((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
