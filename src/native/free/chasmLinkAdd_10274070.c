/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274070 */
#define XI_TYPED
#include "chasmLinkAdd_10274070.h"
#include "Mdl_GetEntryTable_1026f510.h"
#include "SqMatrixConnect_UpdateMask_1027e170.h"
#include "chasmLinkAdd_compute_helper_1027e160.h"
#include "chasmLinkAdd_inner_step_1027e140.h"
#include "chnBlendBuild_1027e1f0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uint32_t chasmLinkAdd(uint32_t arg4, uintptr_t arg5, uintptr_t arg6, struct o_10274070_3 *arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x8, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct x_XiDateTime l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = (uint32_t)in_ebx;
    double d4;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    struct o_10274070_v37 *t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    void *t15;
    uint32_t t16;
    uint32_t t17;
    void *t18;
    uint32_t t19;
    uintptr_t t2;
    void *t20;
    uint32_t t21;
    uint32_t t22;
    void *t23;
    uint32_t t24;
    void *t25;
    uint32_t t26;
    uint32_t t27;
    void *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t5;
    struct o_10274070_v37 *t6;
    uint32_t t7;
    uintptr_t t8;
    void *t9;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if (arg_0x8 != 0xffffffffu)
    {
        eax = in_eax;
        ecx = arg_0x8;
    }
    else
    {
        t1 = arg1->f_18;
        arg_0x8 = t1;
        eax = t1;
        ecx = t1;
    }
    if (((int32_t)((uint32_t)ecx)) < ((int32_t)arg1->f_1c))
    {
        goto L_102740a8;
    }
    l_18.f_0 = (uintptr_t)(&g_103b274c);
    *out_eax = eax;
    *out_edx = in_edx;
    {
        l_14.f_0 = in_edi;
        t2 = sq_debug_printf(-28, (uintptr_t)(&g_103b274c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b274c));
    }
    t3 = (*out_edx);
    *out_edx = t3;
    return 0xffffffffu;
L_102740a8:;
    d4 = (double)xi_as_f32((uint32_t)arg5);
    if ((xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        ebp = (((uint32_t)ecx) * 0xd8u) + arg1->f_20;
        goto L_102741e9;
    }
    ebp = (((uint32_t)ecx) * 0xd8u) + arg1->f_20;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = (uintptr_t)(&l_4);
    l_20.f_0 = (uintptr_t)(&l_8);
    Mdl_GetEntryTable((struct o_10004ed0_0 *)(&l_8), (struct o_10004ed0_0 *)(&l_4));
    l_24.f_0 = 0u;
    t5 = (uint32_t)l_8 + ((*(uint32_t *)((unsigned char *)(arg1->f_10) + 4 + ((int32_t)arg4) * 12)) * 0xc0u);
    l_28.f_0 = (uint32_t)t5;
    l_2c.f_0 = (uintptr_t)(&((struct o_10274070_v30 *)ebp)->p_8);
    *out_edx = t5;
    t6 = arg1->f_10;
    chasmLinkAdd_inner_step((uintptr_t)(&((struct o_10274070_v30 *)ebp)->p_8), t5, 0u);
    t7 = (uint32_t)(*out_edx);
    l_30.f_0 = 0u;
    t8 = (uint32_t)l_8 + ((*(uint32_t *)((unsigned char *)t6 + 8 + ((int32_t)arg4) * 12)) * 0xc0u);
    l_34.f_0 = (uint32_t)t8;
    l_38.f_0 = (uintptr_t)(&((struct o_10274070_v30 *)ebp)->p_70);
    chasmLinkAdd_inner_step((uintptr_t)(&((struct o_10274070_v30 *)ebp)->p_70), t8, 0u);
    l_3c.f_0 = 1u;
    t9 = (void *)XI_NARROW((uint32_t)l_8 + ((*(uint32_t *)((unsigned char *)(arg1->f_10) + 4 + ((int32_t)arg3) * 12)) * 0xc0u));
    l_40.f_0 = (uintptr_t)t9;
    l_44.f_0 = (uintptr_t)(&((struct o_10274070_v30 *)ebp)->p_8);
    *out_ecx = (uintptr_t)t9;
    t10 = arg1->f_10;
    chasmLinkAdd_inner_step((uintptr_t)(&((struct o_10274070_v30 *)ebp)->p_8), (uintptr_t)t9, 1u);
    t11 = ((void *)(*out_ecx));
    l_48.f_0 = 1u;
    t12 = (uint32_t)l_8 + ((*(uint32_t *)((unsigned char *)t10 + 8 + ((int32_t)arg3) * 12)) * 0xc0u);
    l_4c.f_0 = (uint32_t)t12;
    l_50.f_0 = (uintptr_t)(&((struct o_10274070_v30 *)ebp)->p_70);
    *out_eax = l_8;
    *out_ecx = (uintptr_t)t11;
    *out_edx = t12;
    t13 = l_8;
    chasmLinkAdd_inner_step((uintptr_t)(&((struct o_10274070_v30 *)ebp)->p_70), t12, 1u);
    t14 = 0u;
    t15 = ((void *)(*out_ecx));
    t16 = (uint32_t)(*out_edx);
    l_54.f_0 = (uint32_t)arg5;
    l_58.f_0 = (uintptr_t)(&((struct o_10274070_v30 *)ebp)->p_8);
    *out_ecx = (uintptr_t)t15;
    *out_edx = t16;
    chasmLinkAdd_compute_helper((struct o_1027e160_0 *)(&((struct o_10274070_v30 *)ebp)->p_8), (uint32_t)arg5);
    t17 = 0u;
    t18 = ((void *)(*out_ecx));
    t19 = (uint32_t)(*out_edx);
    l_1c.f_0 = arg5;
    l_20.f_0 = (uintptr_t)(&((struct o_10274070_v30 *)ebp)->p_70);
    *out_ecx = (uintptr_t)t18;
    *out_edx = t19;
    chasmLinkAdd_compute_helper((struct o_1027e160_0 *)(&((struct o_10274070_v30 *)ebp)->p_70), (uint32_t)arg5);
    t20 = ((void *)(*out_ecx));
    t21 = (uint32_t)(*out_edx);
    if (arg6 == 0)
    {
        ecx = (uintptr_t)t20;
        edx = t21;
        esi = (uintptr_t)(&((struct o_10274070_v30 *)ebp)->p_8);
        edi = (uintptr_t)(&((struct o_10274070_v30 *)ebp)->p_70);
    }
    else
    {
        ecx = (uintptr_t)t20;
        edx = t21;
        esi = (uintptr_t)(&((struct o_10274070_v30 *)ebp)->p_8);
        edi = (uintptr_t)(&((struct o_10274070_v30 *)ebp)->p_70);
        l_18.f_0 = 1u;
        l_1c.f_0 = 4u;
        l_20.f_0 = esi;
        *out_eax = arg6;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = (uint32_t)edx;
        SqMatrixConnect_UpdateMask((uint32_t *)esi, 4u, 1u);
        t22 = 0u;
        t23 = ((void *)(*out_ecx));
        t24 = (uint32_t)(*out_edx);
        l_24.f_0 = 1u;
        l_28.f_0 = 4u;
        l_2c.f_0 = edi;
        *out_ecx = (uintptr_t)t23;
        *out_edx = t24;
        SqMatrixConnect_UpdateMask((uint32_t *)edi, 4u, 1u);
        t25 = ((void *)(*out_ecx));
        t26 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)t25;
        edx = t26;
    }
    l_18.f_0 = (uintptr_t)((struct o_10274070_v101 *)esi);
    *out_edx = (uint32_t)edx;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8 = l_8;
        pnx_callee_eax = (*out_eax);
        t27 = (XI_AT(-28) chnBlendBuild(0u, ((void *)ecx), 0u, (uint32_t)(*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), (uint32_t)(*out_ebp), reg_ebx, (*out_edi), (*out_esi), (uintptr_t)((struct o_10274070_v101 *)esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t28 = ((void *)(*out_ecx));
    t29 = (*out_edx);
    if (t27 != 0u)
    {
        ecx = (uintptr_t)t28;
        edx = t29;
        goto L_102741bd;
    }
    eax = t27;
    ecx = (uintptr_t)t28;
    edx = t29;
    l_18.f_0 = (uintptr_t)(&g_103b2714);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_14.f_0 = l_14.f_0;
        t30 = sq_debug_printf(-28, (uintptr_t)(&g_103b2714), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2714));
    }
    t31 = (*out_edx);
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    *out_edx = t31;
    return 0xffffffffu;
L_102741bd:;
    l_18.f_0 = (uintptr_t)((struct o_10274070_v101 *)edi);
    *out_edx = edx;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8 = l_8;
        pnx_callee_eax = (*out_eax);
        t32 = (XI_AT(-28) chnBlendBuild(0u, ((void *)ecx), 0u, (uint32_t)(*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), (uint32_t)(*out_ebp), reg_ebx, (*out_edi), (*out_esi), (uintptr_t)((struct o_10274070_v101 *)edi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if (t32 != 0u)
    {
        goto L_102741e1;
    }
    eax = t32;
    ecx = t33;
    edx = t34;
    l_18.f_0 = (uintptr_t)(&g_103b26dc);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_14.f_0 = l_14.f_0;
        t35 = sq_debug_printf(-28, (uintptr_t)(&g_103b26dc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b26dc));
    }
    t36 = (*out_edx);
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    *out_edx = t36;
    return 0xffffffffu;
L_102741e1:;
    ecx = arg_0x8;
L_102741e9:;
    ((struct o_100033c0_v18 *)ebp)->f_0 = arg3;
    ((struct o_100033c0_v18 *)ebp)->f_4 = arg4;
    if (((int32_t)((uint32_t)ecx)) >= ((int32_t)arg1->f_18))
    {
        eax = arg1->f_18;
        arg1->f_18 = (uint32_t)(eax + 1u);
    }
    *out_edx = arg4;
    return (uint32_t)ecx;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define chasmLinkAdd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a12) chasmLinkAdd((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10274070_3 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a13), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
