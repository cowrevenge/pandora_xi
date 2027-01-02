/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db910 */
#define XI_TYPED
#include "NT_SYS_setSize_100db910.h"
#include "matsui_setsize_100e3ee0.h"

void NT_SYS_setSize(struct o_1008edc0_3 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    (matsui_setsize((struct o_100d2220_v29 *)((struct o_1008edc0_3 *)(*out_ecx)), (*out_eax)), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_setSize(a0, a1, a2, a3, a4) NT_SYS_setSize((struct o_1008edc0_3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
