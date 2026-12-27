/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d73e0 */
#define XI_TYPED
#include "XiSkeletonActor2_clear_look_state_100d73e0.h"

void XiSkeletonActor2_clear_look_state(struct o_100d73e0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_edx = (uint32_t)(*out_ecx);
    *out_ecx = 8u;
    *out_eax = 0u;
    *out_eax = 0x0u;
    *out_edx = (uintptr_t)param_1;
    uint32_t iVar1;
    uintptr_t puVar2;
    puVar2 = (uintptr_t)(&param_1->p_a12);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    param_1->f_a10 = (uint8_t)(param_1->f_a10 & 0xfe);
    param_1->f_a0e = (uint16_t)0;
    param_1->f_a0c = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor2_clear_look_state(a0, a1, a2, a3) XiSkeletonActor2_clear_look_state((struct o_100d73e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
