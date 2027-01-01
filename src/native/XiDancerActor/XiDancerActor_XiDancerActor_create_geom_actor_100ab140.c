/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab140 */
#define XI_TYPED
#include "XiDancerActor_XiDancerActor_create_geom_actor_100ab140.h"

/* not converted yet: XiDancerActor_XiDancerActor_allocate_geom_actor */
#ifdef XI_JUDGE32
#include "XiDancerActor_XiDancerActor_allocate_geom_actor_100ab0f0.h"
#ifdef XI_STACK
#define XiDancerActor_XiDancerActor_allocate_geom_actor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(XiDancerActor_XiDancerActor_allocate_geom_actor)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define XiDancerActor_XiDancerActor_allocate_geom_actor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(XiDancerActor_XiDancerActor_allocate_geom_actor)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t XiDancerActor_XiDancerActor_allocate_geom_actor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiDancerActor_XiDancerActor_allocate_geom_actor(sp, ...) (XiDancerActor_XiDancerActor_allocate_geom_actor)(__VA_ARGS__)
#endif
void XiDancerActor_XiDancerActor_create_geom_actor(struct o_100ab0f0_2 *param_1, uintptr_t param_2, struct o_10014390_v650 *param_3, uint32_t param_4, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    struct o_100ab0f0_r *t1;
    uintptr_t t2;
    *out_eax = (uintptr_t)param_1;
    *out_edx = param_2;
    t1 = ((struct o_100ab0f0_r *)XiDancerActor_XiDancerActor_allocate_geom_actor(-20, 0x0u, param_4, (uintptr_t)param_1, param_2, (uintptr_t)param_3, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    if (((struct o_100ab0f0_r *)eax) == 0)
    {
        goto L_100ab16c;
    }
    if (((struct o_100ab0f0_r *)eax)->f_70 == 0)
    {
        eax = ((struct o_100ab0f0_r *)eax)->f_70;
        goto L_100ab16c;
    }
    eax = ((struct o_100ab0f0_r *)eax)->f_70;
    *out_edx = edx;
    {
        *out_eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100ab140_v22 *)eax)->f_74_2;
        return;
    }
L_100ab16c:;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax & 0xffff0000u;
        return;
    }
}

#undef XiDancerActor_XiDancerActor_allocate_geom_actor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_XiDancerActor_create_geom_actor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) XiDancerActor_XiDancerActor_create_geom_actor((struct o_100ab0f0_2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10014390_v650 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
