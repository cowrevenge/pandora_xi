/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db8d0 */
#define XI_TYPED
#include "NT_SYS_setTownNo_100db8d0.h"

/* not converted yet: matsui_settownno */
#ifdef XI_JUDGE32
#include "matsui_settownno_100e3e70.h"
#define matsui_settownno(a0, a1, a2) (matsui_settownno)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2))
#else
extern void matsui_settownno(uintptr_t, uintptr_t, uintptr_t);
#endif
void NT_SYS_setTownNo(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (matsui_settownno((uintptr_t)((struct o_1000d600_v5 *)(*out_ecx)), (*out_eax), (uint32_t)(*out_edx)), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_setTownNo(a0, a1, a2, a3, a4) NT_SYS_setTownNo((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
