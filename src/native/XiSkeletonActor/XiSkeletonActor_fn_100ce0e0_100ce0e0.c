/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ce0e0 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100ce0e0_100ce0e0.h"
#include "CXiSkeletonActor_SetSlotMotion_100cd4e0.h"
#include "XiActor_GetMou4_100846b0.h"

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
void XiSkeletonActor_fn_100ce0e0(uintptr_t self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1002aae0_v32 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_n18069 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10010020_4 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_1002aae0_v32 l_8;
    struct o_n18069 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1002aae0_v32 *t4;
    uintptr_t t5;
    l_c.f_0 = in_esi;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = 0xffffffffu;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XiActor_GetMou4((struct o_100846b0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_1c.f_0 = t1;
    l_20.f_0 = 0x2bu;
    l_24.f_0 = (uintptr_t)(&l_8);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        CXiSkeletonActor_ReverseFindRes(-40, 0x0u, self, 0xffffffffu, 0u, 0u, (uintptr_t)(&l_8), 0x2bu, t1, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&l_8), 0x2bu, t1, 0xffffffffu, 0u, 0u);
    }
    t3 = (*out_edx);
    if (l_8.f_0 == 0)
    {
        eax = (uintptr_t)l_8.f_0;
        edx = t3;
        goto L_100ce116;
    }
    eax = (uintptr_t)l_8.f_0;
    edx = t3;
    l_10.f_0 = 4u;
    l_14.f_0 = 0x3f800000u;
    l_18.f_0 = 0x41000000u;
    loc_c = in_esi;
    loc_10 = 4u;
    loc_14 = 0x3f800000u;
    loc_18 = 0x41000000u;
L_100ce145:;
    l_1c.f_0 = 1u;
    l_20.f_0 = 0x3f800000u;
    l_24.f_0 = 0x3f800000u;
    l_28.f_0 = (uintptr_t)((struct o_n17796 **)eax);
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-44) CXiSkeletonActor_SetSlotMotion((struct o_1001a660_8 *)self, ((struct o_n17796 **)eax), 0x3f800000u, 0x3f800000u, 1u, loc_18, loc_14, loc_10, reg_edi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
L_100ce159:;
    *out_esi = l_c.f_0;
    return;
L_100ce116:;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = 0xffffffffu;
    l_1c.f_0 = 0x36756f6du;
    l_20.f_0 = 0x2bu;
    l_24.f_0 = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((struct o_1002aae0_v32 *)CXiSkeletonActor_ReverseFindRes(-40, 0x0u, self, 0xffffffffu, 0u, 0u, (uintptr_t)(&l_4), 0x2bu, 0x36756f6du, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&l_4), 0x2bu, 0x36756f6du, 0xffffffffu, 0u, 0u));
    }
    t5 = (*out_edx);
    l_8.f_0 = t4->f_0;
    if (t4->f_0 == 0)
    {
        goto L_100ce159;
    }
    eax = (uintptr_t)t4->f_0;
    edx = t5;
    l_10.f_0 = 6u;
    l_14.f_0 = 0x41000000u;
    l_18.f_0 = 0x41800000u;
    loc_c = l_c.f_0;
    loc_10 = 6u;
    loc_14 = 0x41000000u;
    loc_18 = 0x41800000u;
    goto L_100ce145;
    return;
}

#undef CXiSkeletonActor_ReverseFindRes
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100ce0e0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) XiSkeletonActor_fn_100ce0e0((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
