/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db810 */
#define XI_TYPED
#include "NT_SYS_setChrName_100db810.h"
#include "gcLoginSetChrName_100ef990.h"

void NT_SYS_setChrName(uintptr_t param_1, struct o_100be760_v2000 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = (uintptr_t)param_2;
    *out_ecx = param_1;
    (gcLoginSetChrName((*out_ecx), ((struct o_100be760_v2000 *)(*out_eax)), out_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)(*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_setChrName(a0, a1, a2, a3, a4) NT_SYS_setChrName((uintptr_t)(uintptr_t)(a0), (struct o_100be760_v2000 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
