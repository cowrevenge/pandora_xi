/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10328119 */
#define XI_TYPED
#include "SaveTextureToFile_eh_unwind_0_10328119.h"
#include "CD3DXImage_dtor_102db00c.h"

void SaveTextureToFile_eh_unwind_0(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    ((XI_AT(0) CD3DXImage_dtor((struct o_102db00c_0 *)((struct o_102db00c_v14 *)(*out_ecx)), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SaveTextureToFile_eh_unwind_0(a0, a1, a2, a3) (XI_SP(a1) SaveTextureToFile_eh_unwind_0((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
