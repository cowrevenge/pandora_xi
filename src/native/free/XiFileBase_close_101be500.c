/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be500 */
#define XI_TYPED
#include "XiFileBase_close_101be500.h"
#include "fn_10311f70_10311f70.h"

void XiFileBase_close(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    *out_eax = param_1;
    *out_eax = (XI_AT(-8) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)(*out_eax), 0u, (*out_edx), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileBase_close(a0, a1, a2, a3, a4) (XI_SP(a1) XiFileBase_close((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
