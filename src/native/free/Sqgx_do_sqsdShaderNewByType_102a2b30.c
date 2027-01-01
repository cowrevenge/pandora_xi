/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a2b30 */
#define XI_TYPED
#include "Sqgx_do_sqsdShaderNewByType_102a2b30.h"
#include "SqPlanarShadow_do_sqsdShaderNewByType_shared_step_10297310.h"
#include "Sqgx_do_sqsdShaderNewByType_inner_step_10281d40.h"
#include "SqsnScene_DrawPassByKind_102a1f40.h"
#include "sqgxBlendAdd_102826e0.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxMatrixShape_10283e20.h"
#include "sqgxPassAdd_10283f90.h"
#include "sqgxShadowStencilEnable_10297ee0.h"
#include "sqsdShaderNewByType_102a1ee0.h"

/* not converted yet: SqPlanarShadow_do_SetCurrentIndex */
#ifdef XI_JUDGE32
#include "SqPlanarShadow_do_SetCurrentIndex_1028f610.h"
#ifdef XI_STACK
#define SqPlanarShadow_do_SetCurrentIndex(sp, a0, a1, a3, a4, a5, a6) (SqPlanarShadow_do_SetCurrentIndex)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define SqPlanarShadow_do_SetCurrentIndex(sp, a0, a1, a3, a4, a5, a6) (SqPlanarShadow_do_SetCurrentIndex)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void SqPlanarShadow_do_SetCurrentIndex(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqPlanarShadow_do_SetCurrentIndex(sp, ...) (SqPlanarShadow_do_SetCurrentIndex)(__VA_ARGS__)
#endif
uintptr_t Sqgx_do_sqsdShaderNewByType(uint32_t pnx_entry, struct o_102a2b30_1 *arg1, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, struct o_102a2b30_5 *machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_102a2b30_7 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_102a2b30_t3 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    void *t33;
    uintptr_t t34;
    uint32_t t35;
    void *t36;
    uintptr_t t37;
    uintptr_t t38;
    void *t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    void *t42;
    uintptr_t t43;
    uintptr_t t44;
    void *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    void *t5;
    struct o_102a2b30_v41 *t50;
    uintptr_t t51;
    uintptr_t t52;
    struct o_102a2b30_v41 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a2b9f;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a2ba6;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102a2bb3;
        default:
            break;
    }
    t1 = ((struct o_102a2b30_7 *)arg_0x8)->f_18;
    *out_eax = t1;
    t2 = ((struct o_102a2b30_7 *)arg_0x8);
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        t3 = ((struct o_102a2b30_t3 *)(XI_AT(-16) sqsdShaderNewByType(0u, ((void *)(*out_ecx)), (struct o_102a1ee0_2 *)t1, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi)));
    }
    t4 = t2->f_18;
    t5 = t3->f_20;
    arg_0x8 = (uintptr_t)t5;
    *out_ecx = (uintptr_t)t5;
    *out_edx = t4;
    {
        l_c.f_0 = t1;
        l_8.f_0 = in_edi;
        t6 = ((struct o_102a2b30_v41 *)(XI_AT(-20) sqsdShaderNewByType(0u, ((void *)(*out_ecx)), (struct o_102a1ee0_2 *)t4, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi)));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    t6->f_20 = 0u;
    t9 = t2->f_4;
    sqgxMatrixShape(t9, (*out_eax), out_ecx, out_edx);
    t10 = arg1->f_40->a_0[(int32_t)arg3].f_0;
    *out_eax = t10;
    *out_ecx = arg3 * 0x30u;
    *out_edx = (uintptr_t)arg1->f_40;
    t11 = (uintptr_t)arg1->f_40;
    t12 = (SqPlanarShadow_do_SetCurrentIndex(-36, (uintptr_t)arg1, 0u, t10, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_ecx = t13;
    t15 = (XI_AT(-40) sqgxShadowStencilEnable(0u, 1u, (*out_eax), t14, (*out_esi), out_ecx, out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_ecx = t16;
    *out_edx = t17;
    t18 = (SqPlanarShadow_do_sqsdShaderNewByType_shared_step(2u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = sqgxPassAdd(0xau, (*out_eax), out_ecx, out_edx);
    t22 = (*out_edx);
    if (((struct o_102a2b30_v13 *)t2->f_18)->f_0 != 0xf0005u)
    {
        eax = t21;
        ecx = t2->f_18;
        edx = t22;
        esi = (uintptr_t)t2;
    E_102a2ba6:;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            *out_edx = edx;
            t26 = sqgxBlendAdd((*out_eax), out_ecx, out_edx);
        }
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    }
    else
    {
        eax = t21;
        ecx = t2->f_18;
        edx = t22;
        esi = (uintptr_t)t2;
    E_102a2b9f:;
        *out_eax = eax;
        *out_ecx = ecx;
        t23 = sqgxBlendOff((*out_eax), out_ecx, out_edx);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    }
E_102a2bb3:;
    Sqgx_do_sqsdShaderNewByType_inner_step(0u, 0u, 0u);
    t29 = (uint32_t)arg1->f_18 + (arg1->f_1c * 0xcu);
    t30 = ((struct o_102a2b30_v113 *)esi)->f_18;
    *out_eax = arg1->f_18;
    *out_ecx = t29;
    *out_edx = t30;
    t31 = arg1->f_18;
    t32 = (XI_AT(-36) SqsnScene_DrawPassByKind(0u, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, t30, 0, out_ecx, out_edx));
    t33 = ((void *)(*out_ecx));
    t34 = (*out_edx);
    *out_ecx = (uintptr_t)t33;
    *out_edx = t34;
    Sqgx_do_sqsdShaderNewByType_inner_step(0x80u, 0x80u, 1u);
    t35 = 0u;
    t36 = ((void *)(*out_ecx));
    t37 = (*out_edx);
    *out_ecx = (uintptr_t)t36;
    t38 = sqgxBlendOff((*out_eax), out_ecx, out_edx);
    t39 = ((void *)(*out_ecx));
    t40 = (*out_edx);
    *out_ecx = (uintptr_t)t39;
    *out_edx = t40;
    t41 = sqgxPassAdd(0xfffffff6u, (*out_eax), out_ecx, out_edx);
    t42 = ((void *)(*out_ecx));
    t43 = (*out_edx);
    *out_ecx = (uintptr_t)t42;
    *out_edx = t43;
    t44 = (SqPlanarShadow_do_sqsdShaderNewByType_shared_step(0xffffffffu, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t45 = ((void *)(*out_ecx));
    t46 = (*out_edx);
    *out_ecx = (uintptr_t)t45;
    (XI_AT(-60) sqgxShadowStencilEnable(0u, 0u, (*out_eax), t46, (*out_esi), out_ecx, out_edx));
    t47 = (uintptr_t)((void *)(*out_ecx));
    t48 = (*out_edx);
    t49 = ((struct o_102a2b30_v113 *)esi)->f_18;
    *out_eax = t49;
    *out_edx = t48;
    {
        l_38.f_0 = 0u;
        l_34.f_0 = 0xffffffffu;
        t50 = ((struct o_102a2b30_v41 *)(XI_AT(-64) sqsdShaderNewByType(0u, ((void *)(*out_ecx)), (struct o_102a1ee0_2 *)t49, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi)));
    }
    t51 = (*out_edx);
    t52 = arg_0x8;
    t50->f_20 = t52;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t51;
    return (uintptr_t)t50;
}

#undef SqPlanarShadow_do_SetCurrentIndex
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_do_sqsdShaderNewByType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) Sqgx_do_sqsdShaderNewByType(((a0) == 0x102a2b9fu ? 1u : (a0) == 0x102a2ba6u ? 2u : (a0) == 0x102a2bb3u ? 3u : 0u), (struct o_102a2b30_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_102a2b30_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
