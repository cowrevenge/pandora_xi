/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a2c20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqPlanarShadow_DrawShadowedShape_102a2c20.h"
#include "SqPlanarShadow_do_SetCurrentIndex_1028f610.h"
#include "SqgxContext_SetCotHalfAngle_102972f0.h"
#include "Sqgx_CheckShadowGroupMember_102a2a70.h"
#include "Sqgx_SetTextureAt_102a2a50.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxBlendMultAlpha_10283010.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxMatrixShape_10283e20.h"
#include "sqgxPassAdd_10283f90.h"
#include "sqgxTextureSet_10281c40.h"
#include "sqgxZMask_10282490.h"

void SqPlanarShadow_DrawShadowedShape(uint32_t pnx_entry, uint32_t arg4, struct o_102a2c20_2 *arg1, struct o_102a2c20_3 *arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_10001520_v178 *machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    void *t12;
    uintptr_t t13;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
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
    void *t27;
    struct o_10288e80_v346 *t28;
    uintptr_t t29;
    void *t3;
    void *t30;
    uintptr_t t31;
    uintptr_t t32;
    void *t33;
    uintptr_t t34;
    uintptr_t t35;
    void *t36;
    uintptr_t t37;
    uintptr_t t38;
    void *t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t5;
    struct o_102a2c20_3 *t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2c44;
        case 2:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2c54;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2c5c;
        case 4:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2c61;
        case 5:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2c65;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2c6c;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2c6f;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2c74;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2c7b;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2c82;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2c8b;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2c9f;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2cab;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2cb6;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2cbd;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2cc2;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2cc9;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102a2cd0;
        default:
            break;
    }
    t1 = *(uintptr_t *)((unsigned char *)(arg1->f_40) + ((int32_t)((uint32_t)arg3)) * XI_BY(48, 56));
    *out_ecx = (uintptr_t)arg1->f_40;
    *out_edx = t1;
    t2 = (uintptr_t)arg1->f_40;
    ((XI_AT(-32) SqPlanarShadow_do_SetCurrentIndex((struct o_1028f610_0 *)arg1, 1u, t1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    ecx = (uintptr_t)t3;
    edx = t4;
    ebx = ((uint32_t)arg3 * 0x30u) + (uint32_t)t2;
E_102a2c44:;
    if (arg4 != 1u)
    {
    E_102a2c61:;
        if (arg4 != 0u)
        {
            eax = arg4;
        }
        else
        {
        E_102a2c65:;
            *out_eax = arg4;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t8 = (Sqgx_SetTextureAt((struct o_102a2a50_0 *)arg1, arg3, (uintptr_t)((void *)(*out_ecx)), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            t9 = ((void *)(*out_ecx));
            t10 = (*out_edx);
            eax = t8;
            ecx = (uintptr_t)t9;
            edx = t10;
        E_102a2c6c:;
        }
    }
    else
    {
    E_102a2c54:;
        *out_eax = arg4;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t5 = ((XI_AT(-32) Sqgx_CheckShadowGroupMember((uintptr_t)arg1, arg3, (struct o_102a2a70_2 *)arg2, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t6 = ((struct o_102a2c20_3 *)(*out_ecx));
        t7 = (*out_edx);
        eax = t5;
        ecx = (uintptr_t)t6;
        edx = t7;
    E_102a2c5c:;
    }
E_102a2c6f:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        *out_edx = edx;
        t11 = sqgxBlendMultAlpha((*out_eax), out_ecx, out_edx);
    }
    t12 = ((void *)(*out_ecx));
    t13 = (*out_edx);
    eax = t11;
    ecx = (uintptr_t)t12;
    edx = t13;
E_102a2c74:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t14 = sqgxPassAdd(0x14u, (*out_eax), out_ecx, out_edx);
    t15 = ((void *)(*out_ecx));
    t16 = (*out_edx);
    eax = t14;
    ecx = (uintptr_t)t15;
    edx = t16;
E_102a2c7b:;
    (XI_AT(-28) sqgxZMask(0u, ((void *)ecx), 0u, (uintptr_t *)(*out_eax), (*out_esi), out_ecx, &pnx_callee_esi));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    ecx = t17;
    edx = t18;
E_102a2c82:;
    t19 = arg2->f_4;
    sqgxMatrixShape(t19, (*out_eax), out_ecx, out_edx);
E_102a2c8b:;
    t20 = arg1->f_24->a_0[(int32_t)(*((uint32_t *)ebx))].f_0->f_24;
    *out_eax = (uintptr_t)arg1->f_24->a_0[(int32_t)(*((uint32_t *)ebx))].f_0;
    *out_ecx = t20;
    *out_edx = (uintptr_t)arg1->f_24;
    t21 = (uintptr_t)arg1->f_24->a_0[(int32_t)(*((uint32_t *)ebx))].f_0;
    t22 = (uintptr_t)arg1->f_24;
    t23 = SqgxContext_SetCotHalfAngle(xi_as_f32((uint32_t)t20), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_102a2c9f:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t26 = ((XI_AT(-44) sqgxContext_SelectShaderMode(0x20000000u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t27 = ((void *)(*out_ecx));
    eax = t26;
    ecx = (uintptr_t)t27;
E_102a2cab:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uintptr_t)arg2->f_0;
    t28 = arg2->f_0;
    t29 = (sqDrawableDraw(((void *)(*out_ecx)), (*out_eax), (uintptr_t)((void *)(*out_ecx)), &pnx_callee_eax, out_ecx, (uintptr_t)t28), pnx_callee_eax);
    t30 = ((void *)(*out_ecx));
    t31 = (*out_edx);
    eax = t29;
    ecx = (uintptr_t)t30;
    edx = t31;
E_102a2cb6:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t32 = sqgxTextureSet(0xffffffffu);
    t33 = ((void *)(*out_ecx));
    t34 = (*out_edx);
    eax = t32;
    ecx = (uintptr_t)t33;
    edx = t34;
E_102a2cbd:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t35 = sqgxBlendOff((*out_eax), out_ecx, out_edx);
    t36 = ((void *)(*out_ecx));
    t37 = (*out_edx);
    eax = t35;
    ecx = (uintptr_t)t36;
    edx = t37;
E_102a2cc2:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t38 = sqgxPassAdd(0xffffffecu, (*out_eax), out_ecx, out_edx);
    t39 = ((void *)(*out_ecx));
    t40 = (*out_edx);
    eax = t38;
    ecx = (uintptr_t)t39;
    edx = t40;
E_102a2cc9:;
    (XI_AT(-64) sqgxZMask(0u, ((void *)ecx), 1u, (uintptr_t *)(*out_eax), (*out_esi), out_ecx, &pnx_callee_esi));
E_102a2cd0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqPlanarShadow_DrawShadowedShape(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) SqPlanarShadow_DrawShadowedShape(((a0) == 0x102a2c44u ? 1u : (a0) == 0x102a2c54u ? 2u : (a0) == 0x102a2c5cu ? 3u : (a0) == 0x102a2c61u ? 4u : (a0) == 0x102a2c65u ? 5u : (a0) == 0x102a2c6cu ? 6u : (a0) == 0x102a2c6fu ? 7u : (a0) == 0x102a2c74u ? 8u : (a0) == 0x102a2c7bu ? 9u : (a0) == 0x102a2c82u ? 10u : (a0) == 0x102a2c8bu ? 11u : (a0) == 0x102a2c9fu ? 12u : (a0) == 0x102a2cabu ? 13u : (a0) == 0x102a2cb6u ? 14u : (a0) == 0x102a2cbdu ? 15u : (a0) == 0x102a2cc2u ? 16u : (a0) == 0x102a2cc9u ? 17u : (a0) == 0x102a2cd0u ? 18u : 0u), (a1), (struct o_102a2c20_2 *)(uintptr_t)(a2), (struct o_102a2c20_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (struct o_10001520_v178 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
