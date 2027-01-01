/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102add50 */
#define XI_TYPED
#include "SqshCurves_in_file_sqshCurves_102add50.h"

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
/* not converted yet: SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone */
#ifdef XI_JUDGE32
#include "SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone_102adea0.h"
#ifdef XI_STACK
#define SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone(sp, ...) (SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone)(__VA_ARGS__)
#endif
uintptr_t SqshCurves_in_file_sqshCurves(struct o_102add50_0 *arg0, uintptr_t arg1, uint32_t arg2, struct o_102add50_3 *arg3, uintptr_t *out_eax, uint32_t in_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = in_ecx;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in_edx = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg0->f_34 == 0)
    {
        eax = (uintptr_t)arg0->f_34;
        ecx = in_ecx;
        goto L_102ade68;
    }
    eax = (uintptr_t)arg0->f_34;
    if (((struct o_102add50_v2 *)eax)->f_14 == 0u)
    {
        ecx = ((struct o_102add50_v2 *)eax)->f_14;
        goto L_102ade68;
    }
    ecx = ((struct o_102add50_v2 *)eax)->f_14;
    if (((int32_t)arg1) < 0)
    {
        goto L_102ade3d;
    }
    if (((int32_t)arg1) >= ((int32_t)arg0->f_44))
    {
        goto L_102ade3d;
    }
    if (arg3 != 0)
    {
        goto L_102addb1;
    }
    *out_eax = (uintptr_t)((struct o_102add50_v2 *)eax);
    reg_ecx = (uint32_t)ecx;
    reg_edx = in_edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103bef68);
        l_14.f_0 = 0x464u;
        t1 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, &reg_ecx, &reg_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = reg_ecx;
    t3 = reg_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    reg_edx = edx;
    {
        l_1c.f_0 = (uintptr_t)(&g_103b379c);
        t4 = sq_debug_printf(-36, (uintptr_t)(&g_103bf1b4), &pnx_callee_eax, &reg_ecx, &reg_edx, (uintptr_t)(&g_103bf1b4));
    }
    t5 = reg_edx;
    eax = t4;
    edx = t5;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    reg_edx = edx;
    return eax;
L_102addb1:;
    if (((struct o_102add50_v2 *)eax)->f_54 != 0u)
    {
        ebx = ((struct o_102add50_v2 *)eax)->f_54;
        goto L_102addde;
    }
    ebx = ((struct o_102add50_v2 *)eax)->f_54;
    reg_ebx = ebx;
    *out_eax = (uintptr_t)((struct o_102add50_v2 *)eax);
    reg_ecx = (uint32_t)ecx;
    reg_edx = in_edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103bef68);
        l_14.f_0 = 0x468u;
        t6 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, &reg_ecx, &reg_edx, (uintptr_t)(&g_103b379c));
    }
    t7 = reg_ecx;
    t8 = reg_edx;
    eax = t6;
    ecx = t7;
    edx = t8;
    reg_ebx = ebx;
    *out_eax = eax;
    reg_edx = edx;
    {
        l_1c.f_0 = (uintptr_t)(&g_103b379c);
        t9 = sq_debug_printf(-36, (uintptr_t)(&g_103bf050), &pnx_callee_eax, &reg_ecx, &reg_edx, (uintptr_t)(&g_103bf050));
    }
    t10 = reg_edx;
    eax = t9;
    edx = t10;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    reg_edx = edx;
    return eax;
L_102addde:;
    if (((int32_t)arg0->f_48[(int32_t)((uint32_t)arg1)]) >= 4)
    {
        ecx = (uintptr_t)arg0->f_48;
        edi = arg0->f_48[(int32_t)((uint32_t)arg1)];
        goto L_102ade11;
    }
    ecx = (uintptr_t)arg0->f_48;
    edi = arg0->f_48[(int32_t)((uint32_t)arg1)];
    reg_ebx = ebx;
    *out_eax = (uintptr_t)((struct o_102add50_v2 *)eax);
    reg_ecx = ecx;
    reg_edx = in_edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103bef68);
        l_14.f_0 = 0x46cu;
        t11 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, &reg_ecx, &reg_edx, (uintptr_t)(&g_103b379c));
    }
    t12 = reg_ecx;
    t13 = reg_edx;
    eax = t11;
    ecx = t12;
    edx = t13;
    reg_ebx = ebx;
    *out_eax = eax;
    reg_edx = edx;
    {
        l_24.f_0 = edi;
        l_20.f_0 = arg1;
        t14 = sq_debug_printf(-44, (uintptr_t)(&g_103bf188), &pnx_callee_eax, &reg_ecx, &reg_edx, (uintptr_t)(&g_103bf188));
    }
    t15 = reg_edx;
    eax = t14;
    edx = t15;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    reg_edx = edx;
    return eax;
L_102ade11:;
    if (((int32_t)arg1) <= 0)
    {
        eax = 0u;
        goto L_102ade26;
    }
    eax = 0u;
    esi = arg1;
L_102ade1e:;
    if (esi != 1u)
    {
        eax = ((uint32_t)eax) + (*((uint32_t *)ecx));
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        esi = (uint32_t)esi - 1u;
        goto L_102ade1e;
    }
    eax = ((uint32_t)eax) + (*((uint32_t *)ecx));
L_102ade26:;
    t16 = (((uint32_t)eax) * 0xcu) + ebx;
    *out_eax = (uint32_t)eax;
    reg_edx = t16;
    t17 = (SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone(-36, reg_ebp, reg_ebx, reg_edi, reg_esi, t16, edi, arg2 + 2u, (uintptr_t)arg3, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi), pnx_callee_eax);
    t18 = reg_edx;
    eax = t17;
    edx = t18;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    reg_edx = edx;
    return eax;
L_102ade3d:;
    reg_ebx = in_ebx;
    reg_ecx = (uint32_t)ecx;
    reg_edx = in_edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103bef68);
        l_14.f_0 = 0x45du;
        sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, &reg_ecx, &reg_edx, (uintptr_t)(&g_103b379c));
    }
    t19 = reg_ecx;
    t20 = reg_edx;
    ecx = t19;
    edx = t20;
    t21 = arg0->f_44;
    reg_ebx = in_ebx;
    *out_eax = t21;
    reg_edx = edx;
    {
        l_24.f_0 = (uint32_t)arg1;
        l_20.f_0 = t21;
        t22 = sq_debug_printf(-44, (uintptr_t)(&g_103bf140), &pnx_callee_eax, &reg_ecx, &reg_edx, (uintptr_t)(&g_103bf140));
    }
    t23 = reg_edx;
    eax = t22;
    edx = t23;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    reg_edx = edx;
    return eax;
L_102ade68:;
    reg_ebx = in_ebx;
    *out_eax = eax;
    reg_ecx = (uint32_t)ecx;
    reg_edx = in_edx;
    {
        l_18.f_0 = (uintptr_t)(&g_103bef68);
        l_14.f_0 = 0x45au;
        t24 = sq_debug_printf(-32, (uintptr_t)(&g_103b379c), &pnx_callee_eax, &reg_ecx, &reg_edx, (uintptr_t)(&g_103b379c));
    }
    t25 = reg_ecx;
    t26 = reg_edx;
    eax = t24;
    ecx = t25;
    edx = t26;
    reg_ebx = in_ebx;
    *out_eax = eax;
    reg_edx = edx;
    {
        l_20.f_0 = (uintptr_t)(&g_103bf17c);
        t27 = sq_debug_printf(-40, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, &reg_ecx, &reg_edx, (uintptr_t)(&g_103beaa4));
    }
    t28 = reg_edx;
    eax = t27;
    edx = t28;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    reg_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_in_file_sqshCurves(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) SqshCurves_in_file_sqshCurves((struct o_102add50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_102add50_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (a6))))
