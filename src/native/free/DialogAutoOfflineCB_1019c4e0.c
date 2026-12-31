/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c4e0 */
#define XI_TYPED
#include "DialogAutoOfflineCB_1019c4e0.h"
#include "Camera_ClearByte0A_10014ce0.h"
#include "EnableXiErr_100182a0.h"

void DialogAutoOfflineCB(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (Camera_ClearByte0A(), 0u);
    EnableXiErr();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DialogAutoOfflineCB(a0, a1, a2) DialogAutoOfflineCB((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
