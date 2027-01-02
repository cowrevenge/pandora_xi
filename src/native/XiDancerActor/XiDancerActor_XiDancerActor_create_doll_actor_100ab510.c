/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab510 */
#define XI_TYPED
#include "XiDancerActor_XiDancerActor_create_doll_actor_100ab510.h"
#include "XiDancerActor_XiDancerActor_allocate_doll_actor_100ab4b0.h"

void XiDancerActor_XiDancerActor_create_doll_actor(struct o_10054f80_0 *param_1, struct o_10054f80_0 *param_2, struct o_10014390_v650 *param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_100ab4b0_r *t1;
    *out_eax = (uintptr_t)param_3;
    t1 = (XI_AT(-28) XiDancerActor_XiDancerActor_allocate_doll_actor(0u, param_4, param_5, param_6, param_1, param_2, param_3, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    eax = (uintptr_t)t1;
    if (((struct o_100ab4b0_r *)eax) == 0)
    {
        goto L_100ab546;
    }
    if (((struct o_100ab4b0_r *)eax)->f_70 == 0)
    {
        eax = ((struct o_100ab4b0_r *)eax)->f_70;
        goto L_100ab546;
    }
    eax = ((struct o_100ab4b0_r *)eax)->f_70;
    {
        *out_eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100ab510_v20 *)eax)->f_74;
        return;
    }
L_100ab546:;
    {
        *out_eax = (uint32_t)eax & 0xffff0000u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_XiDancerActor_create_doll_actor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) XiDancerActor_XiDancerActor_create_doll_actor((struct o_10054f80_0 *)(uintptr_t)(a0), (struct o_10054f80_0 *)(uintptr_t)(a1), (struct o_10014390_v650 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
