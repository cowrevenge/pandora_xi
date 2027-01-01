/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d210 */
#define XI_TYPED
#include "KmItem_dtor_thunk_1021d210_1021d210.h"
#include "KmItem_dtor_1021c040.h"

uint32_t KmItem_dtor_thunk_1021d210(uintptr_t *out_ecx, uintptr_t in_eax, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edx = in_edx;
    return ((XI_AT(0) KmItem_dtor((struct o_1021c040_0 *)(&g_10665a68), in_eax, in_edx, &pnx_callee_eax, &reg_edx)), (uint32_t)pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_dtor_thunk_1021d210(a0, a1, a2, a3) (XI_SP(a0) KmItem_dtor_thunk_1021d210((uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
