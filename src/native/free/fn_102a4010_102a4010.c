/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a4010 */
#define XI_TYPED
#include "fn_102a4010_102a4010.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "fn_102a4040_102a4040.h"

void fn_102a4010(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_102a4010_v3 *uVar1;
    uVar1 = ((XI_AT(-20) SqMem_AllocZeroed(1u, 1088u, (uintptr_t)(&g_103bd8d4), 281u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), ((struct o_102a4010_v3 *)(*out_eax)));
    (fn_102a4040((struct o_102a4040_0 *)uVar1), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102a4010(a0, a1, a2, a3) (XI_SP(a0) fn_102a4010((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
