/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db7f0 */
#define XI_TYPED
#include "NT_SYS_setChrInfo_100db7f0.h"
#include "gcLoginSetChrInfo_100ef950.h"

void NT_SYS_setChrInfo(uintptr_t param_1, struct o_10001520_v178 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_2;
    *out_ecx = param_1;
    *out_eax = gcLoginSetChrInfo((*out_ecx), ((struct o_10001520_v178 *)(*out_eax)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_setChrInfo(a0, a1, a2, a3, a4) NT_SYS_setChrInfo((uintptr_t)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
