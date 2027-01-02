/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab4b0 */
#define XI_TYPED
#include "XiDancerActor_XiDancerActor_allocate_doll_actor_100ab4b0.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "XiDancerActor_XiDancerActor_ctor_with_model_and_parent_100ab590.h"
#include "YmTask_fn_100748f0_100748f0.h"

struct o_100ab4b0_r *XiDancerActor_XiDancerActor_allocate_doll_actor(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, struct o_10054f80_0 *arg1, struct o_10054f80_0 *arg2, struct o_10014390_v650 *arg3, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    struct o_100ab4b0_t3 *t3;
    switch (pnx_entry)
    {
        case 1:
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ab4d6;
        case 2:
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100ab4fd;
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
        goto L_100ab4fd;
    }
    esi = (uintptr_t)t1;
E_100ab4d6:;
    *out_eax = (uintptr_t)arg3;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-32) XiDancerActor_XiDancerActor_ctor_with_model_and_parent((struct o_100ab590_0 *)((struct o_100ab4b0_t3 *)esi), arg1, arg2, (struct o_100ab590_3 *)arg3, arg4, arg5, arg6, reg_ebx, reg_edi, (uint32_t)(*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_100ab4b0_t3 *)pnx_callee_eax));
    }
    *out_esi = in_esi;
    return (struct o_100ab4b0_r *)t3;
L_100ab4fd:;
E_100ab4fd:;
    *out_esi = in_esi;
    return 0;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_XiDancerActor_allocate_doll_actor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a10) XiDancerActor_XiDancerActor_allocate_doll_actor(((a0) == 0x100ab4d6u ? 1u : (a0) == 0x100ab4fdu ? 2u : 0u), (a1), (a2), (a3), (struct o_10054f80_0 *)(uintptr_t)(a4), (struct o_10054f80_0 *)(uintptr_t)(a5), (struct o_10014390_v650 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
