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
void XiDancerActor_XiDancerActor_create_doll_actor(uintptr_t param_1, uintptr_t param_2, struct x_KaCompass *param_3, uint32_t param_4, uint32_t param_5, uintptr_t param_6, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_6;
    *out_ecx = param_5;
    *out_edx = param_4;
    uintptr_t iVar1;
    iVar1 = (uintptr_t)((struct o_100ab0f0_t3 *)XiDancerActor_XiDancerActor_allocate_doll_actor(-28, 0x0u, param_4, param_5, param_6, param_1, param_2, (uintptr_t)param_3, (uint32_t)(*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    if ((((struct o_100ab0f0_t3 *)iVar1) == 0) || (iVar1 = (uintptr_t)((struct o_100ab0f0_t3 *)iVar1)->f_70, iVar1 == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(((((uint32_t)((short)((uint32_t)iVar1 >> 0x10))) & 0xffffu) << 16) | (((uint32_t)((struct o_100ab140_v17 *)iVar1)->f_74) & 0xffffu));
    return;
}

#undef XiDancerActor_XiDancerActor_allocate_doll_actor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_XiDancerActor_create_doll_actor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) XiDancerActor_XiDancerActor_create_doll_actor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct x_KaCompass *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
