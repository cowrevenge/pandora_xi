/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab510 */
#define XI_TYPED
#include "XiDancerActor_XiDancerActor_create_doll_actor_100ab510.h"

/* not converted yet: XiDancerActor_XiDancerActor_allocate_doll_actor */
#ifdef XI_JUDGE32
#include "XiDancerActor_XiDancerActor_allocate_doll_actor_100ab4b0.h"
#define XiDancerActor_XiDancerActor_allocate_doll_actor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(XiDancerActor_XiDancerActor_allocate_doll_actor)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
extern uintptr_t XiDancerActor_XiDancerActor_allocate_doll_actor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void XiDancerActor_XiDancerActor_create_doll_actor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t param_5, uint32_t param_6, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_6;
    *out_ecx = param_5;
    *out_edx = param_4;
    uintptr_t iVar1;
    iVar1 = (uintptr_t)((struct o_100ab140_v12 *)XiDancerActor_XiDancerActor_allocate_doll_actor(0x0u, 0u, param_1, param_2, param_3, param_4, param_5, param_6, in_esi, in_esi, out_eax, &pnx_callee_ecx, (uintptr_t)out_edx, &pnx_callee_esi));
    if ((((struct o_100ab140_v12 *)iVar1) == 0) || (iVar1 = (uintptr_t)((struct o_100ab140_v12 *)iVar1)->f_70, iVar1 == 0))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(((((uint32_t)((short)((uint32_t)iVar1 >> 0x10))) & 0xffffu) << 16) | (((uint32_t)((struct o_100ab140_v15 *)iVar1)->f_74) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_XiDancerActor_create_doll_actor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) XiDancerActor_XiDancerActor_create_doll_actor((a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (a10))
