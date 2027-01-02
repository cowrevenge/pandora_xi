/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a28e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgx_do_sqgxColor_102a28e0.h"
#include "SqgxContext_SetPerspective_10283c30.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxColor_10283350.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxMatrixCamera_10283d80.h"
#include "sqgxMatrixShape_10283e20.h"
#include "sqgxTextureClear_10282050.h"
#include "sqgxTextureDrawZ_10282100.h"
#include "sqgxTextureDraw_102821b0.h"

uintptr_t sqgx_do_sqgxColor(uint32_t pnx_entry, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_102a28e0_5 *machine_ebp, struct o_102a28e0_6 *machine_ebx, struct o_10049570_r *machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(float *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(float *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100030c0_v5 ***)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_1005e9c0_v296 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    float l_34;
    struct o_10005a40_v6146 l_30;
    struct o_100013c0_t3 l_2c;
    float l_28;
    struct o_100030c0_v5 **l_24;
    struct o_1005e9c0_v296 l_20;
    struct o_1006bb60_0 l_10;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_3c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    void *t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_100030c0_v5 **t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t4;
    struct o_102a28e0_10 *t5;
    uint32_t t6;
    struct o_10049570_r *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = *(uint32_t *)&l_34;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = *(uint32_t *)&l_28;
            *out_ebp = l_2c.f_0;
            *out_ebx = *(uint32_t *)&l_28;
            *out_edi = *(uint32_t *)&l_34;
            *out_esi = l_30.f_0;
            goto E_102a296b;
        case 2:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            goto E_102a2977;
        case 3:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a298a;
        case 4:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a2997;
        case 5:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a29a0;
        case 6:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            goto E_102a29b0;
        case 7:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            goto E_102a29e1;
        case 8:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a29ea;
        case 9:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            goto E_102a29fc;
        case 10:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            goto E_102a2a03;
        case 11:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            goto E_102a2a0f;
        case 12:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            goto E_102a2a1b;
        case 13:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a2a25;
        case 14:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102a2a39;
        default:
            break;
    }
    *(uint32_t *)&l_28 = (uint32_t)in_ebx;
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_20.f_0 = 0x3e800000u;
    *(&l_20.a_4[0]) = 0x3e800000u;
    *(&l_20.a_4[1]) = 0x3e800000u;
    *(&l_20.a_4[2]) = 0x3f810000u;
    l_10.f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10.p_4)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_10.p_8)->f_0 = 0u;
    l_4.f_0 = 0u;
    *(uint32_t *)&l_34 = (uint32_t)in_edi;
    t1 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_89c;
    t2 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_8a0;
    t3 = arg_0x8;
    t4 = (uintptr_t)((struct o_102a28e0_10 *)arg_0x4)->f_40;
    t5 = ((struct o_102a28e0_10 *)arg_0x4);
    t6 = ((struct o_102a28e0_10 *)arg_0x4)->f_40->a_0[(int32_t)arg_0x8].f_0;
    t7 = ((struct o_102a28e0_10 *)arg_0x4)->f_24->a_0[(int32_t)(((struct o_102a28e0_10 *)arg_0x4)->f_40->a_0[(int32_t)arg_0x8].f_0)].f_0;
    arg_0x4 = t1;
    l_38.f_0 = (uintptr_t)(&l_20);
    l_24 = (struct o_100030c0_v5 **)t2;
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = t2;
    t8 = sqgxColor((struct o_10283350_0 *)(&l_20));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    ebx = (t3 * 0x30u) + (uint32_t)t4;
    ebp = (uintptr_t)t5;
    esi = t6 * 0xcu;
    edi = (uintptr_t)t7;
E_102a296b:;
    l_3c.f_0 = 1u;
    l_40.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    {
        l_38.f_0 = (uintptr_t)(&l_20);
        *(uint32_t *)&l_34 = (uint32_t)in_edi;
        l_30.f_0 = in_esi;
        l_2c.f_0 = in_ebp;
        *(uint32_t *)&l_28 = (uint32_t)in_ebx;
        t10 = (XI_AT(-68) sqgxTextureClear((uintptr_t)((struct o_1006bb60_0 *)(*out_ecx)), (struct o_10003890_v392 *)(&l_10), 1u, eax, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    }
    t11 = (*out_ecx);
    eax = t10;
    ecx = t11;
E_102a2977:;
    l_44.f_0 = 0x447a0000u;
    l_48.f_0 = 0x3dcccccdu;
    t12 = ((struct o_10047ce0_v394 *)edi)->f_24;
    l_4c.f_0 = t12;
    *out_edx = t12;
    SqgxContext_SetPerspective(xi_as_f32(t12), xi_as_f32(0x3dcccccdu), xi_as_f32(0x447a0000u), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t13 = (uint32_t)(*out_edx);
    edx = t13;
E_102a298a:;
    t14 = *(uint32_t *)(esi + ((struct o_1022cf30_v396 *)ebp)->f_24 + 4);
    l_50.f_0 = t14;
    *out_eax = ((struct o_1022cf30_v396 *)ebp)->f_24;
    *out_ecx = t14;
    *out_edx = (uint32_t)edx;
    t15 = ((struct o_1022cf30_v396 *)ebp)->f_24;
    t16 = ((XI_AT(-84) sqgxMatrixCamera(t14, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_102a2997:;
    l_54.f_0 = 0u;
    l_58.f_0 = 0u;
    *out_ecx = ecx;
    ((XI_AT(-92) sqgxContext_SelectShaderMode(0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t19 = (*out_ecx);
    ecx = t19;
E_102a29a0:;
    t20 = ((struct o_10005a40_v6916 *)ebx)->f_4;
    arg_0x8 = 0u;
    if (((int32_t)t20) <= 0)
    {
        eax = t20;
        goto L_102a2a0f;
    }
    edx = 0u;
L_102a29b0:;
E_102a29b0:;
    t21 = ((struct o_102a28e0_v167 *)ebx)->f_8[(int32_t)((uint32_t)edx)];
    if ((*(uint8_t *)((unsigned char *)(((struct o_n23333 *)((struct o_102a28e0_v170 *)ebp)->f_48)->a_28[(int32_t)((uint32_t)(((int32_t)t21) >> 0x10u))].f_0) + 29 + ((int32_t)(t21 & 0x7fffu)) * 144)) == 0u)
    {
        ecx = ((uint32_t)((struct o_102a28e0_v170 *)ebp)->f_48 & 0xffffff00u) | (*(uint8_t *)((unsigned char *)(((struct o_n23333 *)((struct o_102a28e0_v170 *)ebp)->f_48)->a_28[(int32_t)((uint32_t)(((int32_t)t21) >> 0x10u))].f_0) + 29 + ((int32_t)(t21 & 0x7fffu)) * 144));
    }
    else
    {
        eax = (uintptr_t)(&((struct o_n23333 *)((struct o_102a28e0_v170 *)ebp)->f_48)->a_28[(int32_t)((uint32_t)(((int32_t)t21) >> 0x10u))].f_0->a_0[(int32_t)(t21 & 0x7fffu)]);
        esi = ((uint32_t)(((int32_t)t21) >> 0x10u)) * 0x2cu;
        edi = (t21 & 0x7fffu) * 0x90u;
    E_102a29e1:;
        t22 = ((struct o_1000d400_0 *)eax)->f_4;
        l_38.f_0 = t22;
        sqgxMatrixShape(t22, (*out_eax), out_ecx, out_edx);
    E_102a29ea:;
        l_3c.f_0 = 4u;
        t23 = *(uint32_t *)&((uint8_t *)edi)[(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_102a28e0_v170 *)ebp)->f_48) + 40 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))))];
        l_40.f_0 = t23;
        *out_ecx = t23;
        (sqDrawableDraw((void *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, t23), pnx_callee_eax);
        t24 = (*out_ecx);
        ecx = t24;
    E_102a29fc:;
        edx = arg_0x8;
    }
E_102a2a03:;
    t25 = ((struct o_102a28e0_v167 *)ebx)->f_4;
    arg_0x8 = ((uint32_t)edx) + 1u;
    if (((int32_t)(((uint32_t)edx) + 1u)) < ((int32_t)t25))
    {
        edx = ((uint32_t)edx) + 1u;
        goto L_102a29b0;
    }
    eax = t25;
L_102a2a0f:;
E_102a2a0f:;
    l_38.f_0 = 1u;
    t26 = ((void *)arg_0x4);
    l_3c.f_0 = (uintptr_t)t26;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)t26;
    {
        *(uint32_t *)&l_34 = *(uint32_t *)&l_34;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        (XI_AT(-64) sqgxTextureDraw(0u, (uintptr_t)t26, 1u, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    ecx = t27;
    edx = t28;
    loc_3c = l_3c.f_0;
E_102a2a1b:;
    t29 = l_24;
    l_40.f_0 = (uintptr_t)t29;
    *out_eax = (uintptr_t)t29;
    *out_edx = edx;
    {
        l_3c.f_0 = loc_3c;
        l_38.f_0 = 1u;
        t30 = (XI_AT(-68) sqgxTextureDrawZ(0u, (struct o_10282100_1 *)(*out_eax), (*out_esi), (*out_esi), (uintptr_t)t29, out_ecx, out_edx, &pnx_callee_esi));
    }
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_102a2a25:;
    l_44.f_0 = 1u;
    t32 = g_1099d200 + 0x778u;
    l_48.f_0 = t32;
    *out_edx = edx;
    {
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        *(uint32_t *)&l_34 = *(uint32_t *)&l_34;
        l_30.f_0 = l_30.f_0;
        t33 = (XI_AT(-76) sqgxTextureClear((uintptr_t)((void *)(*out_ecx)), (struct o_10003890_v392 *)t32, 1u, eax, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    }
    t34 = (uint32_t)(*out_edx);
    eax = t33;
    edx = t34;
E_102a2a39:;
    *out_ebx = *(uint32_t *)&l_28;
    *out_esi = l_30.f_0;
    *out_edi = *(uint32_t *)&l_34;
    *out_ebp = l_2c.f_0;
    *out_edx = (uint32_t)edx;
    return eax;
}

#undef l_10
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgx_do_sqgxColor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a9) sqgx_do_sqgxColor(((a0) == 0x102a296bu ? 1u : (a0) == 0x102a2977u ? 2u : (a0) == 0x102a298au ? 3u : (a0) == 0x102a2997u ? 4u : (a0) == 0x102a29a0u ? 5u : (a0) == 0x102a29b0u ? 6u : (a0) == 0x102a29e1u ? 7u : (a0) == 0x102a29eau ? 8u : (a0) == 0x102a29fcu ? 9u : (a0) == 0x102a2a03u ? 10u : (a0) == 0x102a2a0fu ? 11u : (a0) == 0x102a2a1bu ? 12u : (a0) == 0x102a2a25u ? 13u : (a0) == 0x102a2a39u ? 14u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_102a28e0_5 *)(uintptr_t)(a5), (struct o_102a28e0_6 *)(uintptr_t)(a6), (struct o_10049570_r *)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
