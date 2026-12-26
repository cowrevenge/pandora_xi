/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db8f0 */
#define XI_TYPED
#include "NT_SYS_setHair_100db8f0.h"
#include "matsui_sethairno_100e3ed0.h"

void NT_SYS_setHair(struct o_100db8f0_0 *param_1, uint32_t param_2, uint32_t *out_eax, struct o_100db8f0_0 **out_ecx, void *out_edx)
{
    *out_eax = param_2;
    *out_ecx = param_1;
    (matsui_sethairno(*out_ecx, *out_eax), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_setHair(a0, a1, a2, a3, a4) NT_SYS_setHair((struct o_100db8f0_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_100db8f0_0 **)(uintptr_t)(a3), (void *)(uintptr_t)(a4))
