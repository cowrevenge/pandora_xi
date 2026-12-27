/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db870 */
#define XI_TYPED
#include "NT_NT_SYS_setMonsNo_100db870.h"

/* not converted yet: matsui_setmonsno */
#ifdef XI_JUDGE32
#include "matsui_setmonsno_100e3e40.h"
#define matsui_setmonsno(a0, a1) (matsui_setmonsno)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1))
#else
extern void matsui_setmonsno(uintptr_t, uintptr_t);
#endif
void NT_NT_SYS_setMonsNo(uintptr_t *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    (matsui_setmonsno((uintptr_t)((uintptr_t *)(*out_ecx)), (*out_eax)), 0u);
    *out_eax = 1;
    return;
}

#undef matsui_setmonsno

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_NT_SYS_setMonsNo(a0, a1, a2, a3, a4) NT_NT_SYS_setMonsNo((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
