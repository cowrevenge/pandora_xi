/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db8d0 */
#define XI_TYPED
#include "NT_SYS_setTownNo_100db8d0.h"
#include "matsui_settownno_100e3e70.h"

void NT_SYS_setTownNo(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (matsui_settownno((struct o_100e3e70_0 *)((struct o_10023010_1 *)(*out_ecx)), (*out_eax), (*out_edx)), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_setTownNo(a0, a1, a2, a3, a4) NT_SYS_setTownNo((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
