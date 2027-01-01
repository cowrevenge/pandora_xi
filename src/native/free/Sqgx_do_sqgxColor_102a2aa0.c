/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a2aa0 */
#define XI_TYPED
#include "Sqgx_do_sqgxColor_102a2aa0.h"
#include "SqPlanarShadow_do_sqsdShaderNewByType_shared_step_10297310.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxBlendMultAlpha_10283010.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxColor_10283350.h"
#include "sqgxMatrixShape_10283e20.h"
#include "sqgxPassAdd_10283f90.h"
#include "sqgxShadowStencilEnable_10297ee0.h"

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
uintptr_t Sqgx_do_sqgxColor(uint32_t pnx_entry, void *self, uint32_t in_edx, uint32_t in_esi, struct o_10001e70_v187 *machine_esi, struct o_102a2aa0_6 *arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n18797 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10010020_4 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_n18797 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_102a2aa0_6 *t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_102a2ace;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2ad5;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2adc;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2ae1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2aee;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2af7;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2b01;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2b06;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2b0d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2b14;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a2b1b;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    l_18.f_0 = (uintptr_t)(&l_10);
    l_10.f_0 = 0x3f000000u;
    ((struct o_10002780_0 *)&l_10.a_4[0])->f_0 = 0x3f000000u;
    ((struct o_10002780_0 *)&l_10.a_4[1])->f_0 = 0x3f000000u;
    ((struct o_10002780_0 *)&l_10.a_4[2])->f_0 = 0x3f000000u;
    *out_eax = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = sqgxColor((struct o_10283350_0 *)(&l_10));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a2ace:;
    l_1c.f_0 = 2u;
    *out_eax = eax;
    *out_ecx = ecx;
    t4 = (XI_AT(-32) sqgxShadowStencilEnable(0u, 2u, (*out_eax), edx, (*out_esi), out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102a2ad5:;
    l_20.f_0 = 4u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = sqgxPassAdd(4u, (*out_eax), out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_102a2adc:;
    *out_eax = eax;
    {
        *out_edx = edx;
        t10 = sqgxBlendMultAlpha((*out_eax), out_ecx, out_edx);
    }
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_102a2ae1:;
    t12 = arg_0x8->f_4;
    l_24.f_0 = t12;
    *out_eax = eax;
    *out_ecx = t12;
    *out_edx = edx;
    t13 = arg_0x8;
    t14 = sqgxMatrixShape(t12, (*out_eax), out_ecx, out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    esi = (uintptr_t)t13;
E_102a2aee:;
    l_28.f_0 = 0u;
    l_2c.f_0 = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    t17 = (sqgxContext_SelectShaderMode(-48, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t18 = (*out_ecx);
    eax = t17;
    ecx = t18;
E_102a2af7:;
    l_30.f_0 = 4u;
    l_34.f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = ((struct o_100013c0_t3 *)esi)->f_0;
    t19 = ((struct o_100013c0_t3 *)esi)->f_0;
    t20 = (sqDrawableDraw((struct o_10285870_0 *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t21 = (*out_ecx);
    t22 = (uint32_t)(*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_102a2b01:;
    *out_eax = eax;
    *out_ecx = ecx;
    t23 = sqgxBlendOff((*out_eax), out_ecx, out_edx);
    t24 = (*out_ecx);
    t25 = (uint32_t)(*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_102a2b06:;
    l_38.f_0 = 0xfffffffcu;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t26 = sqgxPassAdd(0xfffffffcu, (*out_eax), out_ecx, out_edx);
    t27 = (*out_ecx);
    t28 = (uint32_t)(*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_102a2b0d:;
    l_3c.f_0 = 0xffffffffu;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t29 = (SqPlanarShadow_do_sqsdShaderNewByType_shared_step(0xffffffffu, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t30 = (*out_ecx);
    t31 = (uint32_t)(*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_102a2b14:;
    l_40.f_0 = 0u;
    *out_eax = eax;
    t32 = (XI_AT(-68) sqgxShadowStencilEnable(0u, 0u, (*out_eax), edx, (*out_esi), out_ecx, out_edx));
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_102a2b1b:;
    *out_esi = l_14.f_0;
    *out_edx = edx;
    return eax;
}

#undef sqgxContext_SelectShaderMode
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
#define Sqgx_do_sqgxColor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) Sqgx_do_sqgxColor(((a0) == 0x102a2aceu ? 1u : (a0) == 0x102a2ad5u ? 2u : (a0) == 0x102a2adcu ? 3u : (a0) == 0x102a2ae1u ? 4u : (a0) == 0x102a2aeeu ? 5u : (a0) == 0x102a2af7u ? 6u : (a0) == 0x102a2b01u ? 7u : (a0) == 0x102a2b06u ? 8u : (a0) == 0x102a2b0du ? 9u : (a0) == 0x102a2b14u ? 10u : (a0) == 0x102a2b1bu ? 11u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (struct o_10001e70_v187 *)(uintptr_t)(a4), (struct o_102a2aa0_6 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
