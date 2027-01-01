/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab510 */
#define XI_TYPED
#include "XiDancerActor_XiDancerActor_create_doll_actor_100ab510.h"

/* not converted yet: XiDancerActor_XiDancerActor_allocate_doll_actor */
#ifdef XI_JUDGE32
#include "XiDancerActor_XiDancerActor_allocate_doll_actor_100ab4b0.h"
#ifdef XI_STACK
#define XiDancerActor_XiDancerActor_allocate_doll_actor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(XiDancerActor_XiDancerActor_allocate_doll_actor)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define XiDancerActor_XiDancerActor_allocate_doll_actor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(XiDancerActor_XiDancerActor_allocate_doll_actor)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t XiDancerActor_XiDancerActor_allocate_doll_actor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiDancerActor_XiDancerActor_allocate_doll_actor(sp, ...) (XiDancerActor_XiDancerActor_allocate_doll_actor)(__VA_ARGS__)
#endif
void XiDancerActor_XiDancerActor_create_doll_actor(struct o_100ab0f0_2 *param_1, struct o_100ab0f0_2 *param_2, struct o_10014390_v650 *param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_100ab4b0_r *t1;
    *out_eax = (uintptr_t)param_3;
    t1 = ((struct o_100ab4b0_r *)XiDancerActor_XiDancerActor_allocate_doll_actor(-28, 0x0u, param_4, param_5, param_6, (uintptr_t)param_1, (uintptr_t)param_2, (uintptr_t)param_3, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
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
        *out_eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100ab510_v20 *)eax)->f_74_2;
        return;
    }
L_100ab546:;
    {
        *out_eax = (uint32_t)eax & 0xffff0000u;
        return;
    }
}

#undef XiDancerActor_XiDancerActor_allocate_doll_actor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_XiDancerActor_create_doll_actor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) XiDancerActor_XiDancerActor_create_doll_actor((struct o_100ab0f0_2 *)(uintptr_t)(a0), (struct o_100ab0f0_2 *)(uintptr_t)(a1), (struct o_10014390_v650 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
