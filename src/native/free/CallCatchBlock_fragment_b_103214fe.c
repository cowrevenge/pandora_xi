/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103214fe */
#define XI_TYPED
#include "CallCatchBlock_fragment_b_103214fe.h"

/* not converted yet: CallCatchBlock_restore_state */
#ifdef XI_JUDGE32
#include "CallCatchBlock_restore_state_10321504.h"
#ifdef XI_STACK
#define CallCatchBlock_restore_state(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) (CallCatchBlock_restore_state)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define CallCatchBlock_restore_state(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) (CallCatchBlock_restore_state)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void CallCatchBlock_restore_state(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CallCatchBlock_restore_state(sp, ...) (CallCatchBlock_restore_state)(__VA_ARGS__)
#endif
uint32_t CallCatchBlock_fragment_b(struct o_100a2dd0_v187 *ebp, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = ebp->f_c;
    *out_edi = ebp->f_8;
    *out_eax = (CallCatchBlock_restore_state(-4, 0x0u, (*out_ecx), in_ebp, (*out_edi), in_edx, (*out_esi), in_ebp, (*out_edi), (*out_esi), out_eax, out_ecx, &pnx_callee_edx), (uint32_t)(*out_eax));
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef CallCatchBlock_restore_state

/* the judge's shim includes this file and calls it with 32-bit words */
#define CallCatchBlock_fragment_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) CallCatchBlock_fragment_b((struct o_100a2dd0_v187 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
