/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084cc0 */
#define XI_TYPED
#include "CXiActor_KillAction_10084cc0.h"
#include "CMoResource_FindInScope_10072430.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "Scheduler_Kill_10056ef0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

/* not converted yet: CXiSkeletonActor_ReverseFindRes */
#ifdef XI_JUDGE32
#include "CXiSkeletonActor_ReverseFindRes_100ce480.h"
#ifdef XI_STACK
#define CXiSkeletonActor_ReverseFindRes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, ...) ((uintptr_t)(uint32_t)(CXiSkeletonActor_ReverseFindRes)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define CXiSkeletonActor_ReverseFindRes(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, ...) ((uintptr_t)(uint32_t)(CXiSkeletonActor_ReverseFindRes)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t CXiSkeletonActor_ReverseFindRes(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CXiSkeletonActor_ReverseFindRes(sp, ...) (CXiSkeletonActor_ReverseFindRes)(__VA_ARGS__)
#endif
uintptr_t CXiActor_KillAction(struct o_10084cc0_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10084cc0_v48 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10084cc0_v48 a_4;
    a_4.f_0 = (struct o_n17982 **)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10084cc0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10084cc0_v48 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    l_c.f_0 = (uintptr_t)(&g_10330ebc);
    t1 = CYyObject_IsKindOf((uintptr_t *)self, (uintptr_t)(&g_10330ebc), in_edx, &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        loc_4 = in_esi;
        loc_8 = in_edi;
        goto L_10084cf7;
    }
    edx = t2;
    l_c.f_0 = 0u;
    l_10.f_0 = 0u;
    l_14.f_0 = 0xffffffffu;
    l_18.f_0 = arg1;
    l_1c.f_0 = 7u;
    l_20.f_0 = (uintptr_t)(&a_4);
    *out_eax = (uintptr_t)(&a_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((struct o_10084cc0_t3 *)CXiSkeletonActor_ReverseFindRes(-36, 0x0u, (uintptr_t)self, 0xffffffffu, 0u, 0u, (uintptr_t)(&a_4), 7u, arg1, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&a_4), 7u, arg1, 0xffffffffu, 0u, 0u));
    }
    t4 = (*out_edx);
    if (t3->f_0 == 0)
    {
        edx = t4;
        loc_4 = in_esi;
        loc_8 = in_edi;
        goto L_10084cf7;
    }
    eax = (uintptr_t)t3->f_0;
    edx = t4;
    if ((*((struct o_n17796 **)eax)) != 0)
    {
        eax = (uintptr_t)(*((struct o_n17796 **)eax));
        goto L_10084d29;
    }
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
L_10084cf7:;
    if (self->f_b4 == 0)
    {
        eax = (uintptr_t)self->f_b4;
        goto L_10084d36;
    }
    eax = (uintptr_t)self->f_b4;
    l_c.f_0 = (uintptr_t)((struct o_100013c0_t3 *)eax);
    *out_eax = (uintptr_t)((struct o_100013c0_t3 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        t5 = (YmResourceFile_fn_10072fb0(((struct o_100013c0_t3 *)eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    l_c.f_0 = arg1;
    l_10.f_0 = 7u;
    l_14.f_0 = t5;
    l_18.f_0 = (uintptr_t)(&a_4);
    *out_edx = (uintptr_t)(&a_4);
    t6 = ((struct o_10084cc0_v48 *)CMoResource_FindInScope((struct o_10037ef0_v12 *)(&a_4), (struct o_10072430_1 *)t5, 7u, arg1));
    t7 = (*out_edx);
    if (t6->f_0 == 0)
    {
        eax = (uintptr_t)t6->f_0;
        edx = t7;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        goto L_10084d36;
    }
    eax = (uintptr_t)t6->f_0;
    edx = t7;
    if ((*((struct o_n17982 **)eax)) == 0)
    {
        eax = (uintptr_t)(*((struct o_n17982 **)eax));
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        goto L_10084d36;
    }
    eax = (uintptr_t)(*((struct o_n17982 **)eax));
L_10084d29:;
    l_c.f_0 = arg2;
    l_10.f_0 = (uintptr_t)self;
    *out_eax = (uintptr_t)((struct o_10062e80_v20 *)eax);
    *out_edx = edx;
    t8 = (XI_AT(-20) Scheduler_Kill((struct o_10056ef0_0 *)((struct o_10062e80_v20 *)eax), (struct o_10056ef0_1 *)self, arg2, (*out_edx), out_edx));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
L_10084d36:;
    *out_esi = loc_4;
    *out_edi = loc_8;
    *out_edx = edx;
    return eax;
}

#undef CXiSkeletonActor_ReverseFindRes
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_KillAction(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) CXiActor_KillAction((struct o_10084cc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
