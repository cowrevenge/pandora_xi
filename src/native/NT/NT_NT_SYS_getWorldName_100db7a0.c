/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db7a0 */
#define XI_TYPED
#include "NT_NT_SYS_getWorldName_100db7a0.h"
#include "gcLoginGetWorldName_100efcc0.h"

uintptr_t NT_NT_SYS_getWorldName(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t t1;
    reg_eax = param_1;
    t1 = (gcLoginGetWorldName(param_1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_NT_SYS_getWorldName(a0, a1, a2, a3) ((uint32_t)(uintptr_t)NT_NT_SYS_getWorldName((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
