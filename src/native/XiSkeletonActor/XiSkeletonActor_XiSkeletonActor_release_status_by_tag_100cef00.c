/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cef00 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_release_status_by_tag_100cef00.h"
#include "CXiSchStatus_Destructor_1018c620.h"
#include "Scheduler_Execute_10056c70.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "operator_delete_10311bf0.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_release_status_by_tag(struct o_100cef00_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    if (arg1 != 0x3f6e6921u)
    {
        goto L_100cef56;
    }
    edi = 0u;
    loc_4 = in_esi;
    loc_8 = in_edi;
L_100cef11:;
    t1 = *(uint32_t *)&g_10330f28[(int32_t)edi];
    l_c.f_0 = t1;
    l_10.f_0 = 7u;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = self->f_0;
    *out_edx = (uintptr_t)(&arg_at_4);
    t2 = self->f_0;
    t3 = (uintptr_t *)XI_CALL_AT(-8, (uintptr_t)((struct o_100cef00_v7 *)t2)->f_1ec, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)(&arg_at_4), (uintptr_t)7u, (uintptr_t)t1);
    t4 = (*out_edx);
    if ((*t3) != 0)
    {
        eax = *t3;
        goto L_100cef6e;
    }
    eax = *t3;
    edx = t4;
    if ((edi + 4u) < 0xcu)
    {
        edi = edi + 4u;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        goto L_100cef11;
    }
L_100cef37:;
    if (arg3 != 0)
    {
        *out_edx = edx;
        t12 = (XI_AT(-12) CXiSchStatus_Destructor((struct o_1018c620_0 *)arg3, eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        l_c.f_0 = arg3;
        t15 = (XI_AT(-16) operator_delete(arg3, &pnx_callee_eax, out_ecx));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100cef56:;
    l_c.f_0 = arg1;
    l_10.f_0 = 7u;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = self->f_0;
    t5 = self->f_0;
    t6 = (uintptr_t *)XI_CALL_AT(-8, (uintptr_t)((struct o_100cef00_v7 *)t5)->f_1ec, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)(&arg_at_4), (uintptr_t)7u, (uintptr_t)arg1);
    t7 = (*out_edx);
    if ((*t6) == 0)
    {
        eax = *t6;
        edx = t7;
        goto L_100cef37;
    }
    eax = *t6;
L_100cef6e:;
    l_c.f_0 = arg3;
    l_10.f_0 = 0u;
    l_14.f_0 = arg2;
    l_18.f_0 = (uintptr_t)self;
    l_1c.f_0 = eax;
    *out_eax = eax;
    *out_edx = arg2;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)eax, &pnx_callee_eax), pnx_callee_eax);
    }
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (XI_AT(-28) Scheduler_Execute((struct o_10056c70_0 *)t8, (struct o_10056c70_1 *)arg3, (uintptr_t)self, arg2, 0u, t8, &pnx_callee_eax, out_edx));
    t11 = (*out_edx);
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    *out_edx = t11;
    return ((uint32_t)t10 & 0xffffff00u) | 1u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_release_status_by_tag(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) XiSkeletonActor_XiSkeletonActor_release_status_by_tag((struct o_100cef00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
