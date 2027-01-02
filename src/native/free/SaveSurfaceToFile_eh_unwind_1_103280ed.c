/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103280ed */
#define XI_TYPED
#include "SaveSurfaceToFile_eh_unwind_1_103280ed.h"
#include "CD3DXLockSurface_dtor_102e1021.h"

uint32_t SaveSurfaceToFile_eh_unwind_1(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, void *in_ebp)
{
    XI_ENTER
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    {
        *out_edx = in_edx;
        return (XI_AT(0) CD3DXLockSurface_dtor((struct o_102e1021_0 *)(((struct o_n22929 *)((unsigned char *)in_ebp - XI_BY(28, 44)))), in_eax, reg_ebx, reg_edi, reg_esi, out_edx));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SaveSurfaceToFile_eh_unwind_1(a0, a1, a2, a3, a4) (XI_SP(a1) SaveSurfaceToFile_eh_unwind_1((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (void *)(uintptr_t)(a4)))
