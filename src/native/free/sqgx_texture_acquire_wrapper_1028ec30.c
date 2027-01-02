/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028ec30 */
#define XI_TYPED
#include "sqgx_texture_acquire_wrapper_1028ec30.h"

void sqgx_texture_acquire_wrapper(struct o_1016fcd0_v1187 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t uVar1;
    uVar1 = XI_CALL_AT(0, (uintptr_t)c_10281850, 0x7u, (uintptr_t)in_eax, (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 5u, (uintptr_t)256u, (uintptr_t)256u, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)1u);
    param_1->f_60 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgx_texture_acquire_wrapper(a0, a1, a2, a3, a4) (XI_SP(a2) sqgx_texture_acquire_wrapper((struct o_1016fcd0_v1187 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
