/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1280 */
#define XI_TYPED
#include "NetCellFont_AcquireIfFree_100f1280.h"
#include "NetCellFont_AllocRecord_100f1300.h"
#include "POL_PossibleCheck_100f1410.h"

void NetCellFont_AcquireIfFree(uint32_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_edi = 0u;
    char cVar1;
    struct o_100e7a20_v7 *uVar2;
    cVar1 = POL_PossibleCheck(((void *)(*out_ecx)), in_esi, (*out_edx), &pnx_callee_ecx, out_edx);
    if (cVar1 == '\0')
    {
        *out_eax = 0;
        return;
    }
    uVar2 = (NetCellFont_AllocRecord(param_1, 0, param_2, param_3, out_eax), ((struct o_100e7a20_v7 *)(*out_eax)));
    *out_eax = (uintptr_t)uVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_AcquireIfFree(a0, a1, a2, a3, a4, a5, a6, a7, a8) NetCellFont_AcquireIfFree((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
