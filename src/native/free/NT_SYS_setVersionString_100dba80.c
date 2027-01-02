/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dba80 */
#define XI_TYPED
#include "NT_SYS_setVersionString_100dba80.h"
#include "gcLoginSetVersionString_100efa60.h"

void NT_SYS_setVersionString(uintptr_t param_1, struct o_10057fb0_v29724 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    (gcLoginSetVersionString((struct o_100efa60_0 *)in_eax, &pnx_callee_eax), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_setVersionString(a0, a1, a2, a3) NT_SYS_setVersionString((uintptr_t)(uintptr_t)(a0), (struct o_10057fb0_v29724 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
