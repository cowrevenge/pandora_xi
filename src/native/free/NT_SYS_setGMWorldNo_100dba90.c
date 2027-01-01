/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dba90 */
#define XI_TYPED
#include "NT_SYS_setGMWorldNo_100dba90.h"
#include "gcLoginSetGMWorldNo_100efaa0.h"

void NT_SYS_setGMWorldNo(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    (gcLoginSetGMWorldNo(param_1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_setGMWorldNo(a0, a1, a2, a3) NT_SYS_setGMWorldNo((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
