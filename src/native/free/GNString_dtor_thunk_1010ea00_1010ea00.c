/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010ea00 */
#define XI_TYPED
#include "GNString_dtor_thunk_1010ea00_1010ea00.h"
#include "NetCellFont_Release_101090a0.h"

void GNString_dtor_thunk_1010ea00(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (XI_AT(0) NetCellFont_Release((struct o_101090a0_0 *)(*out_ecx), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_dtor_thunk_1010ea00(a0, a1, a2, a3) (XI_SP(a1) GNString_dtor_thunk_1010ea00((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
