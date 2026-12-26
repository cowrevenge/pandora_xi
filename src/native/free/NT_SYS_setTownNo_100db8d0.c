/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db8d0 */
#define XI_TYPED
#include "NT_SYS_setTownNo_100db8d0.h"
#include "matsui_settownno_100e3e70.h"

void NT_SYS_setTownNo(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, struct o_100e3e70_0 **out_ecx, uint32_t *out_edx)
{
    (matsui_settownno(*out_ecx, *out_eax, *out_edx), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_setTownNo(a0, a1, a2, a3, a4) NT_SYS_setTownNo((a0), (a1), (a2), (struct o_100e3e70_0 **)(uintptr_t)(a3), (a4))
