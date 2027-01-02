/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084c30 */
#define XI_TYPED
#include "XiActor_SetAction_10084c30.h"
#include "CMoResource_FindInScope_10072430.h"
#include "Scheduler_Execute_10056c70.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t XiActor_SetAction(struct o_10084c30_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 *l_8;
    struct o_10001520_v178 l_4;
    uintptr_t arg_at_4;
    arg_at_4 = arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_8;
    uint32_t loc_c;
    struct o_10084c30_v2 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10005a40_v6146 *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100013c0_t3 *t6;
    uintptr_t t7;
    uintptr_t *t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = (struct o_10005a40_v6146 *)XI_CALL_AT(-12, (uintptr_t)t1->a_0[3].f_74_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_4));
    t3 = (uint32_t)(*out_edx);
    l_8 = (struct o_100013c0_t3 *)t2->f_0;
    if (t2->f_0 == 0)
    {
        eax = t2->f_0;
        edx = t3;
        loc_c = in_esi;
        goto L_10084cb3;
    }
    eax = t2->f_0;
    edx = t3;
    loc_8 = t2->f_0;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t4 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_8), (*out_edx), out_edx);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        edx = t5;
        loc_c = in_esi;
        goto L_10084cb3;
    }
    eax = t4;
    t6 = l_8;
    l_10.f_0 = (uintptr_t)t6;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (YmResourceFile_fn_10072fb0(t6, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    l_10.f_0 = arg1;
    l_14.f_0 = 7u;
    l_18.f_0 = t7;
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = (uintptr_t)(&arg_at_4);
    t8 = ((uintptr_t *)CMoResource_FindInScope(&arg_at_4, (struct o_10072430_1 *)t7, 7u, arg1));
    t9 = (*out_edx);
    l_8 = (struct o_100013c0_t3 *)(*t8);
    if ((*t8) == 0)
    {
        eax = *t8;
        edx = t9;
        loc_c = l_c.f_0;
        goto L_10084cb3;
    }
    eax = *t8;
    l_10.f_0 = arg3;
    l_14.f_0 = 0u;
    l_18.f_0 = arg2;
    l_1c.f_0 = (uintptr_t)self;
    l_20.f_0 = eax;
    *out_eax = eax;
    *out_edx = arg2;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)eax, &pnx_callee_eax), pnx_callee_eax);
    }
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (XI_AT(-32) Scheduler_Execute((struct o_10056c70_0 *)t10, (struct o_10056c70_1 *)arg3, (uintptr_t)self, arg2, 0u, t10, &pnx_callee_eax, out_edx));
    t13 = (*out_edx);
    *out_esi = l_c.f_0;
    *out_edx = t13;
    return ((uint32_t)t12 & 0xffffff00u) | 1u;
L_10084cb3:;
    *out_esi = loc_c;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_SetAction(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) XiActor_SetAction((struct o_10084c30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
