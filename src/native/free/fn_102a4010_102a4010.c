/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a4010 */
#define XI_TYPED
#include "fn_102a4010_102a4010.h"
#include "SqMem_AllocZeroed_10275d60.h"

/* not converted yet: fn_102a4040 */
#ifdef XI_JUDGE32
#include "fn_102a4040_102a4040.h"
#define fn_102a4040(a0) (fn_102a4040)((uint32_t)(uintptr_t)(a0))
#else
extern void fn_102a4040(uintptr_t);
#endif
void fn_102a4010(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t uVar1;
    uVar1 = ((XI_AT(-20) SqMem_AllocZeroed(1u, 1088u, (uintptr_t)(&g_103bd8d4), 281u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    (fn_102a4040(uVar1), 0u);
    *out_eax = uVar1;
    return;
}

#undef fn_102a4040

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102a4010(a0, a1, a2, a3) (XI_SP(a0) fn_102a4010((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
