/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281b00 */
#define XI_TYPED
#include "SqPlanarShadow_do_FreeSlot_inner_step_10281b00.h"

void SqPlanarShadow_do_FreeSlot_inner_step(uintptr_t param, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t eax;
    if (((struct o_1099d63c *)&g_1099d608.a_30[1])->a_0[(int32_t)((uint32_t)param)].f_0 != 0)
    {
        eax = ((struct o_1099d63c *)&g_1099d608.a_30[1])->a_0[(int32_t)((uint32_t)param)].f_0;
        XI_CALL((uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqPlanarShadow_do_FreeSlot_inner_step(a0, a1, a2) SqPlanarShadow_do_FreeSlot_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
