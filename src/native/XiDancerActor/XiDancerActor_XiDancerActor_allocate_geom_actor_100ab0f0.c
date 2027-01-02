/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab0f0 */
#define XI_TYPED
#include "XiDancerActor_XiDancerActor_allocate_geom_actor_100ab0f0.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "XiDancerActor_fn_100ab1b0_100ab1b0.h"
#include "YmTask_fn_100748f0_100748f0.h"

struct o_100ab0f0_r *XiDancerActor_XiDancerActor_allocate_geom_actor(uint32_t pnx_entry, uint32_t arg4, struct o_10054f80_0 *arg1, struct o_10054f80_0 *arg2, struct o_10014390_v650 *arg3, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t esi;
    struct o_10010d20_v747 *t1;
    uintptr_t t2;
    struct o_100ab0f0_t3 *t3;
    switch (pnx_entry)
    {
        case 1:
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ab116;
        case 2:
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ab133;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = ((struct o_10010d20_v747 *)(XI_AT(-20) Mem_AllocFromArea(((void *)(*out_ecx)), 0xcb8u, 4u, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t2 = (*out_edx);
    YmTask_fn_100748f0(t1, t2, out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t1 == 0)
    {
        goto L_100ab133;
    }
    esi = (uintptr_t)t1;
E_100ab116:;
    *out_eax = (uintptr_t)arg1;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-24) XiDancerActor_fn_100ab1b0(((struct o_100ab0f0_t3 *)esi), arg1, arg2, arg3, arg4, reg_ebx, reg_edi, (uint32_t)(*out_esi), 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), ((struct o_100ab0f0_t3 *)pnx_callee_eax));
    }
    *out_esi = in_esi;
    return (struct o_100ab0f0_r *)t3;
L_100ab133:;
E_100ab133:;
    *out_esi = in_esi;
    return 0;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_XiDancerActor_allocate_geom_actor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a8) XiDancerActor_XiDancerActor_allocate_geom_actor(((a0) == 0x100ab116u ? 1u : (a0) == 0x100ab133u ? 2u : 0u), (a1), (struct o_10054f80_0 *)(uintptr_t)(a2), (struct o_10054f80_0 *)(uintptr_t)(a3), (struct o_10014390_v650 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
