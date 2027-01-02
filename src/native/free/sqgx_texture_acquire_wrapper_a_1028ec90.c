/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028ec90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgx_texture_acquire_wrapper_a_1028ec90.h"

void sqgx_texture_acquire_wrapper_a(struct o_1028ec90_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_2;
    uintptr_t uVar1;
    *(uint32_t *)((unsigned char *)(param_1->f_48) + XI_BY(0xc, 0x10) + ((int32_t)param_2) * XI_BY(44, 56)) = param_3;
    if ((param_3 != 0) && (((int32_t)param_1->f_60) == (-1)))
    {
        uVar1 = XI_CALL_AT(0, (uintptr_t)c_10281850, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 5u, (uintptr_t)256u, (uintptr_t)256u, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)1u);
        param_1->f_60 = uVar1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgx_texture_acquire_wrapper_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqgx_texture_acquire_wrapper_a((struct o_1028ec90_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
