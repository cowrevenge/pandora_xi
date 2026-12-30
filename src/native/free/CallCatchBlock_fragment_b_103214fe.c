/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103214fe */
#define XI_TYPED
#include "CallCatchBlock_fragment_b_103214fe.h"
#include "CallCatchBlock_restore_state_10321504.h"

uint32_t CallCatchBlock_fragment_b(struct o_100057d0_v235 *ebp, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = ebp->f_c;
    *out_edi = ebp->f_8;
    *out_eax = ((XI_AT(-4) CallCatchBlock_restore_state(0u, (void *)(*out_ecx), in_ebp, *out_edi, in_edx, *out_esi, (void *)in_ebp, (struct x_FsWordEntry *)(*out_edi), *out_esi, out_eax, out_ecx, &pnx_callee_edx)), (uint32_t)(*out_eax));
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CallCatchBlock_fragment_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) CallCatchBlock_fragment_b((struct o_100057d0_v235 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
