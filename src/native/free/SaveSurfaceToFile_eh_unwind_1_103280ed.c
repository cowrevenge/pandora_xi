/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103280ed */
#define XI_TYPED
#include "SaveSurfaceToFile_eh_unwind_1_103280ed.h"
#include "CD3DXLockSurface_dtor_102e1021.h"

void SaveSurfaceToFile_eh_unwind_1(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    (XI_AT(0) CD3DXLockSurface_dtor(((struct o_102e1021_0 *)(*out_ecx)), in_eax, 0u, 0u, 0u, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SaveSurfaceToFile_eh_unwind_1(a0, a1, a2, a3) (XI_SP(a1) SaveSurfaceToFile_eh_unwind_1((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
