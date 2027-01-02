/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102502f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatar_UpdateNodes_102502f0.h"
#include "SqQuat_QuatFromEuler_1027ab00.h"
#include "StAvatarGetClosestMonolith_10250c20.h"
#include "StAvatar_SetEntryColor_10272810.h"
#include "StAvatar_SetEntryTransform_102728a0.h"
#include "ZoneMap_GetAddr0E4_10186f70.h"
#include "sqxfXformTD_Update_1026e210.h"
#include "vec4_copy_1027a720.h"

void StAvatar_UpdateNodes(uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6653 l_28;
    uintptr_t l_24;
    struct o_1003e0d0_5 l_20;
    struct o_10003710_v59 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d11;
    double d12;
    double d15;
    double d16;
    double d17;
    double d31;
    double d32;
    double d35;
    double d40;
    double d9;
    uint32_t eax;
    uintptr_t ecx;
    struct o_102502f0_4 *edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_28;
    uint32_t t1;
    uint32_t t13;
    uint32_t t14;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_102502f0_v62 *t23;
    struct o_102502f0_v51 *t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_10005a40_v6653 *t29;
    uint32_t t3;
    uintptr_t t30;
    struct o_10020ba0_v534 *t33;
    uintptr_t t34;
    uintptr_t t36;
    struct o_10036c70_v370 *t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t5;
    struct o_10005a40_v6463 *t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    if ((((struct o_102502f0_4 *)arg_0x4)->f_0_1 & 0x20u) == 0u)
    {
        esi = 0u;
        goto L_102503f5;
    }
    esi = 0u;
    edi = ((struct o_102502f0_4 *)arg_0x4);
L_10250304:;
    t1 = *(uint32_t *)&g_1038930c[(int32_t)((uint32_t)esi)]->f_14;
    *(uint32_t *)&l_20.f_0 = t1;
    t2 = *(uint32_t *)&g_1038930c[(int32_t)((uint32_t)esi)]->f_18;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_4)->f_0 = t2;
    t3 = *(uint32_t *)&g_1038930c[(int32_t)((uint32_t)esi)]->f_1c;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_20.p_8)->f_0 = t3;
    t4 = g_1038930c[(int32_t)((uint32_t)esi)]->f_20;
    ((struct o_100013c0_t3 *)&l_20.p_c)->f_0 = t4;
    l_34.f_0 = (uintptr_t)(&l_20);
    l_38.f_0 = esi;
    *out_edx = t4;
    StAvatar_SetEntryColor(esi, (struct o_10272810_1 *)(&l_20), pnx_st, pnx_top, pnx_fcw);
    t5 = (uint32_t)(*out_edx);
    if (((int32_t)((uint32_t)esi + 1u)) < 5)
    {
        esi = (uint32_t)esi + 1u;
        goto L_10250304;
    }
    edx = t5;
    l_34.f_0 = (uintptr_t)(&l_24);
    l_38.f_0 = (uintptr_t)edi;
    *out_edx = (uint32_t)edx;
    t6 = g_10389314;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t7 = (StAvatarGetClosestMonolith((struct o_10250c20_0 *)edi, (struct o_10004ed0_0 *)(&l_24), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t8 = (uint32_t)(*out_edx);
    if (((int32_t)l_24) < 0)
    {
        edx = t8;
    }
    else
    {
        eax = t7;
        ecx = l_24;
        esi = (uintptr_t)t6;
        d9 = (double)((struct o_103890f0 *)&g_103890e8.p_8)->a_0[(int32_t)((uint32_t)ecx)].f_0;
        if ((xi_fsw(d9, (double)g_10329fd8, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            edx = (uint32_t)ecx * 9u;
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, g_1033cd98 - ((double)(*(float *)(r_103890e8 + XI_BY(0x8, 0xc) + ((int32_t)((uint32_t)edx)) * 4)))) * g_1033cd90);
        }
        else
        {
            x0 = (double)g_103295d8;
        }
        d10 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_103895e8.a_0[(int32_t)((uint32_t)ecx)].f_0) * x0) * g_1033cd88));
        l_20.f_0 = (float)((float)d10);
        d11 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_103895ec *)&g_103895e8.a_0[0].p_4)->a_0[(int32_t)((uint32_t)ecx)].f_0) * x0) * g_1033cd88));
        ((struct o_10005a40_v6653 *)&l_20.p_4)->f_0 = (float)((float)d11);
        l_34.f_0 = (uintptr_t)(&l_20);
        l_38.f_0 = 2u;
        d12 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_103895f0 *)&g_103895e8.a_0[0].p_8)->a_0[(int32_t)((uint32_t)ecx)].f_0)) * g_1033cd88));
        ((struct o_10005a40_v6653 *)&l_20.p_8)->f_0 = (float)((float)d12);
        t13 = ((struct o_10005a40_v6463 *)esi)->f_20;
        ((struct o_100013c0_t3 *)&l_20.p_c)->f_0 = t13;
        *out_edx = t13;
        StAvatar_SetEntryColor(2u, (struct o_10272810_1 *)(&l_20), pnx_st, pnx_top, pnx_fcw);
        t14 = (uint32_t)(*out_edx);
        edx = t14;
    }
    *(uint32_t *)&l_28.f_0 = 0x40200000u;
    arg_0x4 = 0x3fc90fdbu;
    loc_28 = 0x40200000u;
L_1025044e:;
    t20 = arg_0x4;
    l_34.f_0 = t20;
    l_38.f_0 = 0x3fc90fdbu;
    l_3c.f_0 = 0u;
    l_40.f_0 = (uintptr_t)(&l_10);
    *out_ecx = (uintptr_t)(&l_10);
    {
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        *(uint32_t *)&l_28.f_0 = loc_28;
        l_24 = l_24;
        SqQuat_QuatFromEuler((uintptr_t)(&l_10), xi_as_f32(0u), xi_as_f32(0x3fc90fdbu), xi_as_f32((uint32_t)t20), pnx_st, pnx_top, pnx_fcw);
    }
    t21 = (*out_ecx);
    l_44.f_0 = (uintptr_t)(&l_10);
    t22 = (uintptr_t)(&g_10389330->p_68);
    l_48.f_0 = t22;
    *out_eax = t22;
    *out_ecx = t21;
    *out_edx = (uintptr_t)(&l_10);
    t23 = g_1038931c;
    t24 = g_10389330;
    t25 = vec4_copy((struct o_1000f790_1 *)t22, (struct o_1000f790_1 *)(&l_10));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    l_4c.f_0 = (uintptr_t)t24;
    *out_edx = t27;
    (XI_AT(-80) sqxfXformTD_Update((uintptr_t)t24, (*out_esi), pnx_st, pnx_top, pnx_fcw));
    t28 = (*out_edx);
    *out_edx = t28;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (ZoneMap_GetAddr0E4(g_1065cb04, &pnx_callee_eax), ((struct o_10005a40_v6653 *)pnx_callee_eax));
    }
    t30 = (*out_edx);
    d31 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)l_28.f_0));
    arg_0x4 = xi_as_u32((float)((float)d31));
    d32 = xi_fr(pnx_fcw, d31 * ((double)t29->f_0));
    t23->f_14 = (float)((float)d32);
    *out_edx = t30;
    {
        pnx_callee_eax = (*out_eax);
        t33 = (ZoneMap_GetAddr0E4(g_1065cb04, &pnx_callee_eax), ((struct o_10020ba0_v534 *)pnx_callee_eax));
    }
    t34 = (*out_edx);
    d35 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)t33->f_4));
    t23->f_18 = (float)((float)d35);
    *out_edx = t34;
    t36 = g_1065cb04;
    {
        pnx_callee_eax = (*out_eax);
        t37 = (ZoneMap_GetAddr0E4(t36, &pnx_callee_eax), ((struct o_10036c70_v370 *)pnx_callee_eax));
    }
    t38 = (*out_ecx);
    t39 = (*out_edx);
    l_34.f_0 = (uintptr_t)t24;
    l_38.f_0 = (uintptr_t)t23;
    l_3c.f_0 = 4u;
    d40 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)t37->f_8));
    t23->f_1c = (float)((float)d40);
    (StAvatar_SetEntryTransform(4u, (struct o_102728a0_1 *)t23, (struct o_102728a0_2 *)t24, &pnx_callee_eax, out_edx), pnx_callee_eax);
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    return;
L_102503f5:;
    l_34.f_0 = (uintptr_t)(&l_20);
    l_38.f_0 = esi;
    d15 = (double)((float)xi_fr(pnx_fcw, ((double)g_1038930c[(int32_t)((uint32_t)esi)]->f_14) * ((double)g_1032a3ac)));
    l_20.f_0 = (float)((float)d15);
    d16 = (double)((float)xi_fr(pnx_fcw, ((double)g_1038930c[(int32_t)((uint32_t)esi)]->f_18) * ((double)g_1032a3ac)));
    ((struct o_10005a40_v6653 *)&l_20.p_4)->f_0 = (float)((float)d16);
    d17 = (double)((float)xi_fr(pnx_fcw, ((double)g_1038930c[(int32_t)((uint32_t)esi)]->f_1c) * ((double)g_1032a3ac)));
    ((struct o_10005a40_v6653 *)&l_20.p_8)->f_0 = (float)((float)d17);
    t18 = g_1038930c[(int32_t)((uint32_t)esi)]->f_20;
    ((struct o_100013c0_t3 *)&l_20.p_c)->f_0 = t18;
    *out_edx = (uintptr_t)(&l_20);
    StAvatar_SetEntryColor(esi, (struct o_10272810_1 *)(&l_20), pnx_st, pnx_top, pnx_fcw);
    t19 = (*out_edx);
    if (((int32_t)((uint32_t)esi + 1u)) < 5)
    {
        esi = (uint32_t)esi + 1u;
        goto L_102503f5;
    }
    edx = t19;
    *(uint32_t *)&l_28.f_0 = 0x40800000u;
    arg_0x4 = 0x3fa0d97cu;
    loc_28 = 0x40800000u;
    goto L_1025044e;
    return;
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
#undef l_40
#undef l_44
#undef l_48
#undef l_4c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_UpdateNodes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a3) StAvatar_UpdateNodes((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
