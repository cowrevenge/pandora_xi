/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab2f0 */
#define XI_TYPED
#include "XiDancerActor_XiDancerActor_create_furniture_actor_100ab2f0.h"

/* not converted yet: XiDancerActor_XiDancerActor_allocate_furniture_actor */
#ifdef XI_JUDGE32
#include "XiDancerActor_XiDancerActor_allocate_furniture_actor_100ab2a0.h"
#ifdef XI_STACK
#define XiDancerActor_XiDancerActor_allocate_furniture_actor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(XiDancerActor_XiDancerActor_allocate_furniture_actor)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define XiDancerActor_XiDancerActor_allocate_furniture_actor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(XiDancerActor_XiDancerActor_allocate_furniture_actor)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t XiDancerActor_XiDancerActor_allocate_furniture_actor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiDancerActor_XiDancerActor_allocate_furniture_actor(sp, ...) (XiDancerActor_XiDancerActor_allocate_furniture_actor)(__VA_ARGS__)
#endif
void XiDancerActor_XiDancerActor_create_furniture_actor(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uint32_t param_4, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_4;
    *out_ecx = param_3;
    *out_edx = param_2;
    uintptr_t iVar1;
    iVar1 = (uintptr_t)((struct o_100ab0f0_t3 *)XiDancerActor_XiDancerActor_allocate_furniture_actor(-20, 0x0u, param_4, param_1, param_2, param_3, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    if ((((struct o_100ab0f0_t3 *)iVar1) == 0) || (iVar1 = (uintptr_t)((struct o_100ab0f0_t3 *)iVar1)->f_70, iVar1 == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(((((uint32_t)((short)((uint32_t)iVar1 >> 0x10))) & 0xffffu) << 16) | (((uint32_t)((struct o_100ab140_v17 *)iVar1)->f_74) & 0xffffu));
    return;
}

#undef XiDancerActor_XiDancerActor_allocate_furniture_actor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_XiDancerActor_create_furniture_actor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) XiDancerActor_XiDancerActor_create_furniture_actor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
