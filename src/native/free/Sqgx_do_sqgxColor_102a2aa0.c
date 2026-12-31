/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a2aa0 */
#define XI_TYPED
#include "Sqgx_do_sqgxColor_102a2aa0.h"
#include "sqDrawableDraw_10285870.h"

/* not converted yet: sqgxBlendMultAlpha */
#ifdef XI_JUDGE32
#include "sqgxBlendMultAlpha_10283010.h"
#define sqgxBlendMultAlpha(a0, a1, a2) (sqgxBlendMultAlpha)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void sqgxBlendMultAlpha(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqgxBlendOff */
#ifdef XI_JUDGE32
#include "sqgxBlendOff_10283240.h"
#define sqgxBlendOff(a0, a1, a2) (sqgxBlendOff)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void sqgxBlendOff(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqgxColor */
#ifdef XI_JUDGE32
#include "sqgxColor_10283350.h"
#define sqgxColor(a0) (sqgxColor)((uint32_t *)(uintptr_t)(a0))
#else
extern void sqgxColor(uintptr_t);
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
/* not converted yet: sqgxContext_SelectShaderMode */
#ifdef XI_JUDGE32
#include "sqgxContext_SelectShaderMode_10284b40.h"
#ifdef XI_STACK
#define sqgxContext_SelectShaderMode(sp, a0, a2, a3, a4, a5) (sqgxContext_SelectShaderMode)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define sqgxContext_SelectShaderMode(sp, a0, a2, a3, a4, a5) (sqgxContext_SelectShaderMode)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void sqgxContext_SelectShaderMode(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqgxContext_SelectShaderMode(sp, ...) (sqgxContext_SelectShaderMode)(__VA_ARGS__)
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
uint32_t Sqgx_do_sqgxColor(uint32_t pnx_entry, void *self, uint32_t in_edx, uint32_t in_esi, struct o_1001ab60_v14 **machine_esi, struct o_102a2aa0_6 *arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n17271 *)(uintptr_t)(xi_my + (-16)))
#else
    uint32_t l_40;
    uint32_t l_3c;
    uint32_t l_38;
    uintptr_t l_34;
    uint32_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    struct o_n17271 l_10;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_102a2aa0_6 *t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_1001ab60_v14 *t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_14;
            *out_esi = l_14;
            goto E_102a2ace;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2ad5;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2adc;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2ae1;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2aee;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2af7;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2b01;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2b06;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2b0d;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2b14;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2b1b;
        default:
            break;
    }
E_102a2aa0:;
    l_14 = in_esi;
    l_18 = (uintptr_t)(&l_10);
    l_10.f_0 = 0x3f000000u;
    *(&l_10.f_4) = 0x3f000000u;
    *(&l_10.f_8) = 0x3f000000u;
    *(&l_10.f_c) = 0x3f000000u;
    *out_eax = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (sqgxColor((uintptr_t)(&l_10)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a2ace:;
    l_1c = 2u;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    t4 = (sqgxShadowStencilEnable(-32, 0x0u, 2u, (uint32_t)(*out_eax), edx, esi, out_ecx, out_edx), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102a2ad5:;
    l_20 = 4u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = (sqgxPassAdd(4u, eax, out_ecx, out_edx), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_102a2adc:;
    *out_eax = (uint32_t)eax;
    t10 = (sqgxBlendMultAlpha((*out_eax), out_ecx, out_edx), 0u);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_102a2ae1:;
    t12 = arg_0x8->f_4;
    l_24 = (uint32_t)t12;
    *out_eax = eax;
    *out_ecx = t12;
    *out_edx = edx;
    t13 = arg_0x8;
    t14 = (sqgxMatrixShape(t12, eax, out_ecx, out_edx), 0u);
    t15 = (uint32_t)(*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    esi = (uintptr_t)t13;
E_102a2aee:;
    l_28 = 0u;
    l_2c = 0u;
    *out_eax = (uint32_t)eax;
    *out_ecx = (uint32_t)ecx;
    t17 = (sqgxContext_SelectShaderMode(-128, 0u, 0u, out_eax, out_ecx, out_edx), (*out_eax));
    t18 = (*out_ecx);
    eax = t17;
    ecx = t18;
E_102a2af7:;
    l_30 = 4u;
    l_34 = (uintptr_t)(*((struct o_1001ab60_v14 **)esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(*((struct o_1001ab60_v14 **)esi));
    t19 = *((struct o_1001ab60_v14 **)esi);
    t20 = (sqDrawableDraw((struct o_100441a0_v4 *)t19, eax, ecx, out_eax, out_ecx), (uint32_t)(*out_eax));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_102a2b01:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    t23 = (sqgxBlendOff((*out_eax), out_ecx, out_edx), 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_102a2b06:;
    l_38 = 0xfffffffcu;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t26 = (sqgxPassAdd(0xfffffffcu, eax, out_ecx, out_edx), 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_102a2b0d:;
    l_3c = 0xffffffffu;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t29 = (SqPlanarShadow_do_sqsdShaderNewByType_shared_step(0xffffffffu, out_eax, out_ecx), (uint32_t)(*out_eax));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_102a2b14:;
    l_40 = 0u;
    *out_eax = (uint32_t)eax;
    t32 = (sqgxShadowStencilEnable(-68, 0x0u, 0u, (uint32_t)(*out_eax), edx, esi, out_ecx, out_edx), 0u);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_102a2b1b:;
    *out_esi = l_14;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef sqgxBlendMultAlpha
#undef sqgxBlendOff
#undef sqgxColor
#undef sqgxMatrixShape
#undef sqgxPassAdd
#undef sqgxContext_SelectShaderMode
#undef SqPlanarShadow_do_sqsdShaderNewByType_shared_step
#undef sqgxShadowStencilEnable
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
#undef l_40

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_do_sqgxColor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) Sqgx_do_sqgxColor(((a0) == 0x102a2aceu ? 1u : (a0) == 0x102a2ad5u ? 2u : (a0) == 0x102a2adcu ? 3u : (a0) == 0x102a2ae1u ? 4u : (a0) == 0x102a2aeeu ? 5u : (a0) == 0x102a2af7u ? 6u : (a0) == 0x102a2b01u ? 7u : (a0) == 0x102a2b06u ? 8u : (a0) == 0x102a2b0du ? 9u : (a0) == 0x102a2b14u ? 10u : (a0) == 0x102a2b1bu ? 11u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (struct o_1001ab60_v14 **)(uintptr_t)(a4), (struct o_102a2aa0_6 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
