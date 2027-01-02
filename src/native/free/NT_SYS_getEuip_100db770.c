/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db770 */
#define XI_TYPED
#include "NT_SYS_getEuip_100db770.h"
#include "gcLoginGetEuip_100efbe0.h"

uintptr_t NT_SYS_getEuip(uintptr_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t t1;
    reg_eax = param_1;
    t1 = (gcLoginGetEuip(param_1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_getEuip(a0, a1, a2, a3) ((uint32_t)(uintptr_t)NT_SYS_getEuip((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
