/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab2a0 */
#define XI_TYPED
#include "XiDancerActor_XiDancerActor_allocate_furniture_actor_100ab2a0.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "XiDancerActor_XiDancerActor_ctor_with_model_100ab360.h"
#include "YmTask_fn_100748f0_100748f0.h"

struct o_100ab2a0_r *XiDancerActor_XiDancerActor_allocate_furniture_actor(uint32_t pnx_entry, uint32_t arg4, struct o_10054f80_0 *arg1, struct o_10054f80_0 *arg2, struct o_10014390_v650 *arg3, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t esi;
    struct o_10010d20_v747 *t1;
    uintptr_t t2;
    struct o_100ab2a0_t3 *t3;
    switch (pnx_entry)
    {
        case 1:
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ab2c6;
        case 2:
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ab2e3;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = ((struct o_10010d20_v747 *)(XI_AT(-20) Mem_AllocFromArea(((void *)(*out_ecx)), 0xcbcu, 4u, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t2 = (*out_edx);
    YmTask_fn_100748f0(t1, t2, out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t1 == 0)
    {
        goto L_100ab2e3;
    }
    esi = (uintptr_t)t1;
E_100ab2c6:;
    *out_eax = (uintptr_t)arg1;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-24) XiDancerActor_XiDancerActor_ctor_with_model((struct o_100ab360_0 *)((struct o_100ab2a0_t3 *)esi), arg1, arg2, arg3, arg4, reg_ebx, reg_edi, (uint32_t)(*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_100ab2a0_t3 *)pnx_callee_eax));
    }
    *out_esi = in_esi;
    return (struct o_100ab2a0_r *)t3;
L_100ab2e3:;
E_100ab2e3:;
    *out_esi = in_esi;
    return 0;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_XiDancerActor_allocate_furniture_actor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) XiDancerActor_XiDancerActor_allocate_furniture_actor(((a0) == 0x100ab2c6u ? 1u : (a0) == 0x100ab2e3u ? 2u : 0u), (a1), (struct o_10054f80_0 *)(uintptr_t)(a2), (struct o_10054f80_0 *)(uintptr_t)(a3), (struct o_10014390_v650 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
