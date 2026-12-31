/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a2b30 */
#define XI_TYPED
#include "Sqgx_do_sqsdShaderNewByType_102a2b30.h"

/* not converted yet: Sqgx_do_sqsdShaderNewByType_inner_step */
#ifdef XI_JUDGE32
#include "Sqgx_do_sqsdShaderNewByType_inner_step_10281d40.h"
#define Sqgx_do_sqsdShaderNewByType_inner_step(a0, a1, a2) (Sqgx_do_sqsdShaderNewByType_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2))
#else
extern void Sqgx_do_sqsdShaderNewByType_inner_step(uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: sqgxBlendAdd */
#ifdef XI_JUDGE32
#include "sqgxBlendAdd_102826e0.h"
#define sqgxBlendAdd(a0, a1, a2) (sqgxBlendAdd)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void sqgxBlendAdd(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqgxBlendOff */
#ifdef XI_JUDGE32
#include "sqgxBlendOff_10283240.h"
#define sqgxBlendOff(a0, a1, a2) (sqgxBlendOff)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void sqgxBlendOff(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqgxMatrixShape */
#ifdef XI_JUDGE32
#include "sqgxMatrixShape_10283e20.h"
#define sqgxMatrixShape(a0, a1, a2, a3) (sqgxMatrixShape)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void sqgxMatrixShape(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqgxPassAdd */
#ifdef XI_JUDGE32
#include "sqgxPassAdd_10283f90.h"
#define sqgxPassAdd(a0, a1, a2, a3) (sqgxPassAdd)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void sqgxPassAdd(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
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
/* not converted yet: SqPlanarShadow_do_sqsdShaderNewByType_shared_step */
#ifdef XI_JUDGE32
#include "SqPlanarShadow_do_sqsdShaderNewByType_shared_step_10297310.h"
#define SqPlanarShadow_do_sqsdShaderNewByType_shared_step(a0, a1, a2) (SqPlanarShadow_do_sqsdShaderNewByType_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void SqPlanarShadow_do_sqsdShaderNewByType_shared_step(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqgxShadowStencilEnable */
#ifdef XI_JUDGE32
#include "sqgxShadowStencilEnable_10297ee0.h"
#ifdef XI_STACK
#define sqgxShadowStencilEnable(sp, a0, a1, a2, a3, a4, a6, a7) (sqgxShadowStencilEnable)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define sqgxShadowStencilEnable(sp, a0, a1, a2, a3, a4, a6, a7) (sqgxShadowStencilEnable)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void sqgxShadowStencilEnable(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define sqgxShadowStencilEnable(sp, ...) (sqgxShadowStencilEnable)(__VA_ARGS__)
#endif
/* not converted yet: sqsdShaderNewByType */
#ifdef XI_JUDGE32
#include "sqsdShaderNewByType_102a1ee0.h"
#ifdef XI_STACK
#define sqsdShaderNewByType(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(sqsdShaderNewByType)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define sqsdShaderNewByType(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(sqsdShaderNewByType)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t sqsdShaderNewByType(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqsdShaderNewByType(sp, ...) (sqsdShaderNewByType)(__VA_ARGS__)
#endif
uintptr_t Sqgx_do_sqsdShaderNewByType(uint32_t pnx_entry, struct o_102a2b30_1 *arg1, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, struct o_102a2b30_5 *machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t edx = (*out_edx);
    uintptr_t esi = in_esi;
    struct o_102a2b30_v16 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    struct o_102a2b30_7 *t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    struct o_102a2b30_t3 *t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    struct o_102a2b30_v16 *t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    void *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    struct o_102a2b30_v152 *t49;
    void *t5;
    struct o_102a2b30_v40 *t50;
    uintptr_t t51;
    uintptr_t t52;
    struct o_102a2b30_v40 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102a2b9f;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102a2ba6;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_102a2bb3;
        default:
            break;
    }
E_102a2b30:;
    t1 = ((struct o_102a2b30_7 *)arg_0x8)->f_18;
    *out_eax = (uintptr_t)t1;
    t2 = ((struct o_102a2b30_7 *)arg_0x8);
    t3 = ((struct o_102a2b30_t3 *)sqsdShaderNewByType(-24, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)t1, eax, edx, esi, out_ecx, out_edx, &pnx_callee_esi));
    t4 = t2->f_18;
    t5 = t3->f_20;
    arg_0x8 = (uintptr_t)t5;
    *out_ecx = (uintptr_t)t5;
    *out_edx = (uintptr_t)t4;
    t6 = ((struct o_102a2b30_v40 *)sqsdShaderNewByType(-20, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)t4, eax, edx, esi, out_ecx, out_edx, &pnx_callee_esi));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    t6->f_20 = 0u;
    t9 = t2->f_4;
    *out_eax = (sqgxMatrixShape(t9, eax, out_ecx, out_edx), 0u);
    t10 = arg1->f_40->a_0[(int32_t)arg3].f_0;
    *out_eax = t10;
    *out_ecx = arg3 * 0x30u;
    *out_edx = (uintptr_t)arg1->f_40;
    t11 = (uintptr_t)arg1->f_40;
    t12 = (SqPlanarShadow_do_SetCurrentIndex(-72, (uintptr_t)arg1, 0u, t10, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_ecx = t13;
    t15 = (sqgxShadowStencilEnable(-40, 0x0u, 1u, (uint32_t)(*out_eax), t14, esi, out_ecx, out_edx), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_ecx = t16;
    *out_edx = t17;
    t18 = (SqPlanarShadow_do_sqsdShaderNewByType_shared_step(2u, out_eax, out_ecx), (uint32_t)(*out_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = (sqgxPassAdd(0xau, eax, out_ecx, out_edx), 0u);
    t22 = (*out_edx);
    if (t2->f_18->f_0 != 0xf0005u)
    {
        eax = t21;
        ecx = (uintptr_t)t2->f_18;
        edx = t22;
        esi = (uintptr_t)t2;
    E_102a2ba6:;
        *out_eax = eax;
        *out_ecx = ecx;
        t26 = (sqgxBlendAdd((*out_eax), out_ecx, out_edx), 0u);
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    }
    else
    {
        eax = t21;
        ecx = (uintptr_t)t2->f_18;
        edx = t22;
        esi = (uintptr_t)t2;
    E_102a2b9f:;
        *out_eax = eax;
        *out_ecx = ecx;
        t23 = (sqgxBlendOff((*out_eax), out_ecx, out_edx), 0u);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    }
E_102a2bb3:;
    *out_eax = (Sqgx_do_sqsdShaderNewByType_inner_step(0u, 0u, 0u), 0u);
    t29 = arg1->f_18 + (arg1->f_1c * 0xcu);
    t30 = (uintptr_t)((struct o_102a2b30_v111 *)esi)->f_18;
    *out_eax = arg1->f_18;
    *out_ecx = t29;
    *out_edx = t30;
    t31 = arg1->f_18;
    t32 = XI_CALL_AT(-28, (uintptr_t)c_102a1f40, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t30);
    t33 = (uint32_t)(*out_ecx);
    t34 = (*out_edx);
    *out_ecx = t33;
    *out_edx = t34;
    t35 = (Sqgx_do_sqsdShaderNewByType_inner_step(0x80u, 0x80u, 1u), 0u);
    t36 = (uint32_t)(*out_ecx);
    t37 = (*out_edx);
    *out_ecx = t36;
    t38 = (sqgxBlendOff((*out_eax), out_ecx, out_edx), 0u);
    t39 = (uint32_t)(*out_ecx);
    t40 = (*out_edx);
    *out_ecx = t39;
    *out_edx = t40;
    t41 = (sqgxPassAdd(0xfffffff6u, eax, out_ecx, out_edx), 0u);
    t42 = (uint32_t)(*out_ecx);
    t43 = (*out_edx);
    *out_ecx = t42;
    *out_edx = t43;
    t44 = (SqPlanarShadow_do_sqsdShaderNewByType_shared_step(0xffffffffu, out_eax, out_ecx), (uint32_t)(*out_eax));
    t45 = ((void *)(*out_ecx));
    t46 = (*out_edx);
    *out_ecx = (uintptr_t)t45;
    *out_eax = (sqgxShadowStencilEnable(-60, 0x0u, 0u, (uint32_t)(*out_eax), t46, (uintptr_t)((struct o_102a2b30_v111 *)esi), out_ecx, out_edx), 0u);
    t47 = (uintptr_t)((void *)(*out_ecx));
    t48 = (*out_edx);
    t49 = ((struct o_102a2b30_v111 *)esi)->f_18;
    *out_eax = (uintptr_t)t49;
    *out_edx = t48;
    t50 = ((struct o_102a2b30_v40 *)sqsdShaderNewByType(-64, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)t49, eax, edx, (uintptr_t)((struct o_102a2b30_v111 *)esi), out_ecx, out_edx, &pnx_callee_esi));
    t51 = (*out_edx);
    t52 = arg_0x8;
    t50->f_20 = t52;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t51;
    return (uintptr_t)t50;
}

#undef Sqgx_do_sqsdShaderNewByType_inner_step
#undef sqgxBlendAdd
#undef sqgxBlendOff
#undef sqgxMatrixShape
#undef sqgxPassAdd
#undef SqPlanarShadow_do_SetCurrentIndex
#undef SqPlanarShadow_do_sqsdShaderNewByType_shared_step
#undef sqgxShadowStencilEnable
#undef sqsdShaderNewByType
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_do_sqsdShaderNewByType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) Sqgx_do_sqsdShaderNewByType(((a0) == 0x102a2b9fu ? 1u : (a0) == 0x102a2ba6u ? 2u : (a0) == 0x102a2bb3u ? 3u : 0u), (struct o_102a2b30_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_102a2b30_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
