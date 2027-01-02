/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10250820 */
#define XI_TYPED
#include "StAvatar_Start_10250820.h"
#include "SceneCamera_SelectCamera_102733d0.h"
#include "StAvatar_ComputeRatioValue_10251430.h"
#include "StAvatar_ResetChannels_102505a0.h"
#include "StAvatar_SelectEntry_10271d90.h"
#include "StAvatar_SetModelFlags_102509e0.h"
#include "StAvatar_UpdateFlagBits_10271bb0.h"
#include "StDancer_StDancer_compute_for_StAvatar_Start_102736f0.h"

uintptr_t StAvatar_Start(uint32_t pnx_entry, uintptr_t self, struct o_10250820_2 *arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10004ed0_0 l_4;
    struct o_10002760_0 arg_at_4;
    arg_at_4.f_0 = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    double d14;
    double d29;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    void *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1025082f;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10250851;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1025087a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102508a7;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102508b0;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102508c4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102508cd;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102508d4;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102508f6;
        case 10:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10250904;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10250929;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10250956;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1025095f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10250973;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1025097c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10250983;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1025099f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102509c7;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_102509cb;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102509d2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102509d6;
        default:
            break;
    }
    l_4.f_0 = self;
    l_8.f_0 = in_esi;
    if (!(arg1->f_0_1 & 1u))
    {
        edi = in_edi;
        loc_4 = self;
        loc_8 = in_esi;
        goto L_102509d6;
    }
E_1025082f:;
    l_c.f_0 = in_edi;
    l_10.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = in_edx;
    t1 = StDancer_StDancer_compute_for_StAvatar_Start(&l_4);
    t2 = (*out_edx);
    ((struct o_10004ed0_0 *)self)->f_0 = 0u;
    if ((arg1->f_0_1 & 0x20u) == 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | arg1->f_0_1;
        edx = t2;
        goto L_10250904;
    }
    eax = ((uint32_t)t1 & 0xffffff00u) | arg1->f_0_1;
    edx = t2;
E_10250851:;
    l_10.f_0 = 2u;
    *out_ecx = self;
    *out_edx = edx;
    t3 = ((XI_AT(-20) SceneCamera_SelectCamera(2u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)t4;
    *out_edx = t5;
    {
        l_10.f_0 = 2u;
        t6 = (XI_AT(-28) StAvatar_ResetChannels(0u, ((void *)(*out_ecx)), (struct o_102505a0_2 *)arg1, t3, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), t3, reg_ebp, reg_ebx, (*out_esi), 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    l_1c.f_0 = 1u;
    l_20.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)t7;
    *out_edx = t8;
    {
        l_18.f_0 = (uintptr_t)arg1;
        (XI_AT(-36) StAvatar_ResetChannels(0u, ((void *)(*out_ecx)), (struct o_102505a0_2 *)arg1, t6, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), t6, reg_ebp, reg_ebx, (*out_esi), 1u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (arg1->f_1c != 2u)
    {
        edi = 2u;
        goto L_102509d2;
    }
    eax = arg1->f_1c;
    ecx = t9;
    edx = t10;
E_1025087a:;
    l_10.f_0 = 1u;
    l_14.f_0 = 0x200u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    StAvatar_UpdateFlagBits(0x200u, 1u);
    t11 = 0u;
    t12 = (*out_ecx);
    t13 = (*out_edx);
    l_18.f_0 = 1u;
    l_1c.f_0 = (uintptr_t)arg1;
    {
        pnx_callee_eax = (*out_eax);
        (StAvatar_SetModelFlags((struct o_102509e0_0 *)arg1, 1u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    if ((*(uint32_t *)&((struct o_n22582 *)&g_10389338.a_0[(int32_t)((uint32_t)arg1->f_8)])->a_0[(int32_t)((uint32_t)arg1->f_c)]) != 0x3f800000u)
    {
        eax = (uint32_t)arg1->f_c + ((uint32_t)arg1->f_8 * 8u);
        ecx = arg1->f_8;
        edx = arg1->f_c;
    E_102508b0:;
        d14 = (double)(*(float *)(r_10389338 + ((int32_t)((uint32_t)eax)) * 4));
        if (!(d14 < ((double)g_1032961c)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_102508cd:;
            ecx = g_103895a8[(int32_t)((uint32_t)ecx)];
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_102508c4:;
            ecx = g_103895c8[(int32_t)((uint32_t)ecx)];
        }
    }
    else
    {
        eax = (uint32_t)arg1->f_c + ((uint32_t)arg1->f_8 * 8u);
        ecx = arg1->f_8;
        edx = arg1->f_c;
    E_102508a7:;
        ecx = g_10389588[(int32_t)((uint32_t)ecx)];
    }
E_102508d4:;
    l_10.f_0 = ecx;
    *out_edx = edx;
    ((XI_AT(-20) StAvatar_SelectEntry(ecx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t15 = (uint32_t)(*out_edx);
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    l_18.f_0 = (uintptr_t)(&arg1->p_198);
    t16 = (XI_AT(-28) StAvatar_ComputeRatioValue((struct o_10251430_0 *)(&arg1->p_198), (uintptr_t *)(&arg_at_4), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    if (t16 != 0u)
    {
        edi = 2u;
        goto L_102509d2;
    }
    eax = t16;
E_102508f6:;
    arg1->f_1c = 2u;
    arg1->f_3c = (uintptr_t)arg1;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return eax;
L_10250904:;
E_10250904:;
    l_10.f_0 = arg2;
    *out_ecx = self;
    *out_edx = edx;
    t17 = ((XI_AT(-20) SceneCamera_SelectCamera(arg2, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t18 = ((void *)(*out_ecx));
    t19 = (*out_edx);
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)t18;
    *out_edx = t19;
    {
        l_10.f_0 = arg2;
        t20 = (XI_AT(-28) StAvatar_ResetChannels(0u, ((void *)(*out_ecx)), (struct o_102505a0_2 *)arg1, t17, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), t17, reg_ebp, reg_ebx, (*out_esi), 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t21 = ((void *)(*out_ecx));
    t22 = (*out_edx);
    l_1c.f_0 = 1u;
    l_20.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)t21;
    *out_edx = t22;
    {
        l_18.f_0 = (uintptr_t)arg1;
        (XI_AT(-36) StAvatar_ResetChannels(0u, ((void *)(*out_ecx)), (struct o_102505a0_2 *)arg1, t20, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), t20, reg_ebp, reg_ebx, (*out_esi), 1u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (arg1->f_1c != 2u)
    {
        eax = arg1->f_1c;
        ecx = t23;
        edx = t24;
    E_1025099f:;
        l_10.f_0 = 0u;
        l_14.f_0 = 0x200u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        StAvatar_UpdateFlagBits(0x200u, 0u);
        t32 = 0u;
        t33 = (*out_ecx);
        t34 = (*out_edx);
        l_18.f_0 = 0u;
        l_1c.f_0 = (uintptr_t)arg1;
        {
            pnx_callee_eax = (*out_eax);
            t35 = (StAvatar_SetModelFlags((struct o_102509e0_0 *)arg1, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        l_20.f_0 = (uintptr_t)(&arg_at_4);
        l_24.f_0 = (uintptr_t)(&arg1->a_f0[4]);
        t36 = (XI_AT(-40) StAvatar_ComputeRatioValue((struct o_10251430_0 *)(&arg1->a_f0[4]), (uintptr_t *)(&arg_at_4), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
        eax = t36;
    }
    else
    {
        eax = arg1->f_1c;
        ecx = t23;
        edx = t24;
    E_10250929:;
        l_10.f_0 = 1u;
        l_14.f_0 = 0x200u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        StAvatar_UpdateFlagBits(0x200u, 1u);
        t25 = 0u;
        t26 = (*out_ecx);
        t27 = (*out_edx);
        l_18.f_0 = 1u;
        l_1c.f_0 = (uintptr_t)arg1;
        *out_edx = t27;
        {
            pnx_callee_eax = (*out_eax);
            (StAvatar_SetModelFlags((struct o_102509e0_0 *)arg1, 1u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t28 = (*out_edx);
        if ((*(uint32_t *)&((struct o_n22582 *)&g_10389338.a_0[(int32_t)((uint32_t)arg1->f_8)])->a_0[(int32_t)((uint32_t)arg1->f_c)]) != 0x3f800000u)
        {
            eax = (uint32_t)arg1->f_c + ((uint32_t)arg1->f_8 * 8u);
            ecx = arg1->f_8;
            edx = t28;
        E_1025095f:;
            d29 = (double)(*(float *)(r_10389338 + ((int32_t)((uint32_t)eax)) * 4));
            if (!(d29 < ((double)g_1032961c)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_1025097c:;
                ecx = g_103895a8[(int32_t)((uint32_t)ecx)];
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_10250973:;
                ecx = g_103895c8[(int32_t)((uint32_t)ecx)];
            }
        }
        else
        {
            eax = (uint32_t)arg1->f_c + ((uint32_t)arg1->f_8 * 8u);
            ecx = arg1->f_8;
            edx = t28;
        E_10250956:;
            ecx = g_10389588[(int32_t)((uint32_t)ecx)];
        }
    E_10250983:;
        l_10.f_0 = ecx;
        *out_eax = eax;
        t30 = ((XI_AT(-20) StAvatar_SelectEntry(ecx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        l_14.f_0 = (uintptr_t)(&arg_at_4);
        l_18.f_0 = (uintptr_t)(&arg1->p_198);
        t31 = (XI_AT(-28) StAvatar_ComputeRatioValue((struct o_10251430_0 *)(&arg1->p_198), (uintptr_t *)(&arg_at_4), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
        eax = t31;
    }
E_102509c7:;
    if (eax != 0)
    {
        edi = arg2;
    }
    else
    {
    E_102509cb:;
        arg1->f_3c = (uintptr_t)arg1;
        edi = arg2;
    }
L_102509d2:;
E_102509d2:;
    arg1->f_1c = edi;
    edi = l_c.f_0;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
L_102509d6:;
E_102509d6:;
    *out_esi = loc_8;
    *out_edi = edi;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_Start(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a9) StAvatar_Start(((a0) == 0x1025082fu ? 1u : (a0) == 0x10250851u ? 2u : (a0) == 0x1025087au ? 3u : (a0) == 0x102508a7u ? 4u : (a0) == 0x102508b0u ? 5u : (a0) == 0x102508c4u ? 6u : (a0) == 0x102508cdu ? 7u : (a0) == 0x102508d4u ? 8u : (a0) == 0x102508f6u ? 9u : (a0) == 0x10250904u ? 10u : (a0) == 0x10250929u ? 11u : (a0) == 0x10250956u ? 12u : (a0) == 0x1025095fu ? 13u : (a0) == 0x10250973u ? 14u : (a0) == 0x1025097cu ? 15u : (a0) == 0x10250983u ? 16u : (a0) == 0x1025099fu ? 17u : (a0) == 0x102509c7u ? 18u : (a0) == 0x102509cbu ? 19u : (a0) == 0x102509d2u ? 20u : (a0) == 0x102509d6u ? 21u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10250820_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
