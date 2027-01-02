/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cefa0 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_kill_scheduler_by_tag_100cefa0.h"
#include "Scheduler_Kill_10056ef0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_kill_scheduler_by_tag(struct o_100cef00_0 *self, uint32_t arg1, uintptr_t arg2, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_4.f_0_4 = arg1;
    arg_at_8.f_0_4 = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    struct o_100013c0_v109 *t10;
    uintptr_t t11;
    struct o_100575a0_v1371 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    struct o_100013c0_v109 *t3;
    uintptr_t t4;
    struct o_100575a0_v1371 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_esi;
    if (arg1 != 0x3f6e6921u)
    {
        goto L_100ceff7;
    }
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_edi;
    edi = 0u;
    loc_4 = in_esi;
    loc_8 = in_ebx;
    loc_c = in_edi;
L_100cefb6:;
    t1 = *(uint32_t *)&g_10330f28[(int32_t)edi];
    l_10.f_0 = t1;
    l_14.f_0 = 7u;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    *out_eax = self->f_0;
    *out_edx = (uintptr_t)(&arg_at_8);
    t2 = self->f_0;
    t3 = (struct o_100013c0_v109 *)XI_CALL_AT(-12, (uintptr_t)((struct o_100cef00_v7 *)t2)->f_1ec, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)(&arg_at_8), (uintptr_t)7u, (uintptr_t)t1);
    t4 = (*out_edx);
    if (t3->f_0 == 0)
    {
        eax = (uintptr_t)t3->f_0;
        edx = t4;
    }
    else
    {
        eax = (uintptr_t)t3->f_0;
        edx = t4;
        l_10.f_0 = arg2;
        l_14.f_0 = (uintptr_t)self;
        l_18.f_0 = (uintptr_t)((struct o_100013c0_t3 *)eax);
        *out_eax = (uintptr_t)((struct o_100013c0_t3 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t5 = (YmResourceFile_fn_10072fb0(((struct o_100013c0_t3 *)eax), &pnx_callee_eax), ((struct o_100575a0_v1371 *)pnx_callee_eax));
        }
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = (XI_AT(-24) Scheduler_Kill((struct o_10056ef0_0 *)t5, (struct o_10056ef0_1 *)self, arg2, (*out_edx), out_edx));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    if ((edi + 4u) < 0xcu)
    {
        edi = edi + 4u;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        goto L_100cefb6;
    }
    *out_ebx = l_8.f_0;
    *out_esi = l_4.f_0;
    *out_edi = l_c.f_0;
    *out_edx = edx;
    return eax;
L_100ceff7:;
    l_8.f_0 = arg1;
    l_c.f_0 = 7u;
    l_10.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = self->f_0;
    t9 = self->f_0;
    t10 = (struct o_100013c0_v109 *)XI_CALL_AT(-4, (uintptr_t)((struct o_100cef00_v7 *)t9)->f_1ec, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)(&arg_at_4), (uintptr_t)7u, (uintptr_t)arg1);
    t11 = (*out_edx);
    if (t10->f_0 == 0)
    {
        eax = (uintptr_t)t10->f_0;
        edx = t11;
    }
    else
    {
        eax = (uintptr_t)t10->f_0;
        edx = t11;
        l_8.f_0 = (uint32_t)arg2;
        l_c.f_0 = (uintptr_t)self;
        l_10.f_0 = (uintptr_t)((struct o_100013c0_t3 *)eax);
        *out_eax = (uintptr_t)((struct o_100013c0_t3 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t12 = (YmResourceFile_fn_10072fb0(((struct o_100013c0_t3 *)eax), &pnx_callee_eax), ((struct o_100575a0_v1371 *)pnx_callee_eax));
        }
        t13 = (*out_edx);
        *out_edx = t13;
        t14 = (XI_AT(-16) Scheduler_Kill((struct o_10056ef0_0 *)t12, (struct o_10056ef0_1 *)self, arg2, (*out_edx), out_edx));
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
    *out_esi = l_4.f_0;
    *out_edx = edx;
    return eax;
}

#undef arg_at_4
#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_kill_scheduler_by_tag(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) XiSkeletonActor_XiSkeletonActor_kill_scheduler_by_tag((struct o_100cef00_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
