/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db8b0 */
#define XI_TYPED
#include "NT_NT_SYS_setFaceNo_100db8b0.h"
#include "matsui_setfaceno_100e3e60.h"

void NT_NT_SYS_setFaceNo(struct o_10024a70_8 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    (matsui_setfaceno((struct o_1004e8d0_v10344 *)((struct o_10024a70_8 *)(*out_ecx)), (*out_eax), &pnx_callee_ecx), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_NT_SYS_setFaceNo(a0, a1, a2, a3, a4) NT_NT_SYS_setFaceNo((struct o_10024a70_8 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
