/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032812e */
#define XI_TYPED
#include "SaveTextureToFile_eh_unwind_3_1032812e.h"
#include "operator_delete_10311bf0.h"

uint32_t SaveTextureToFile_eh_unwind_3(struct o_100446a0_v227 *ebp, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t param = 0u;
    param = ebp->f_28;
    *out_eax = (XI_AT(-8) operator_delete(param, out_eax, &pnx_callee_ecx));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SaveTextureToFile_eh_unwind_3(a0, a1, a2, a3, a4, a5) (XI_SP(a4) SaveTextureToFile_eh_unwind_3((struct o_100446a0_v227 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
