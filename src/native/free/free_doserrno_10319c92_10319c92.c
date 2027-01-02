/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10319c92 */
#define XI_TYPED
#include "free_doserrno_10319c92_10319c92.h"
#include "free_getptd_1031a04d_1031a04d.h"

void free_doserrno_10319c92(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t iVar1;
    iVar1 = (uint32_t)(XI_AT(-4) free_getptd_1031a04d((void *)(*out_ecx), 0u, 0u, 0u, (*out_edx), 0u, 0u, out_eax, &pnx_callee_ecx, out_edx));
    *out_eax = (uint32_t)(iVar1 + 0xc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_doserrno_10319c92(a0, a1, a2, a3) (XI_SP(a0) free_doserrno_10319c92((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
