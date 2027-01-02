/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e750 */
#define XI_TYPED
#include "StAvatar_do_sqgxContext_SelectShaderMode_1026e750.h"
#include "SqBoneTransform_TransformOrigin_1027cd10.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "SqskSkeleton_in_file_sqskSkeleton_shared_step_a_1027c6c0.h"
#include "StAvatar_do_sqgxColor_1026e890.h"
#include "sq_matrix44_copy_1027eb30.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxMatrixShape_10283e20.h"
#include "sqgxTextureSet_10281c40.h"
#include "sqgxZMask_10282490.h"
#include "sqgxZTest_10282370.h"

void StAvatar_do_sqgxContext_SelectShaderMode(uint32_t pnx_entry, void *self, struct o_1026e750_2 *arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uint32_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-88)))
#define l_4c (*(struct o_1004e8d0_v10615 *)(uintptr_t)(xi_my + (-76)))
#define l_40 (*(struct o_1024f920_v109 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    uint32_t l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10003640_1 l_58;
    struct o_1004e8d0_v10615 l_4c;
    struct o_1024f920_v109 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1026e750_v74 *t1;
    void *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_1024e000_v146 *t30;
    uint32_t t31;
    uintptr_t t32;
    struct o_1024e000_v146 *t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    void *t4;
    void *t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1026e75f;
        case 2:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1026e76c;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1026e7af;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1026e7c5;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1026e7d2;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1026e819;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1026e861;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1026e865;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026e880;
        default:
            break;
    }
    if (arg_0x4 == 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        eax = arg_0x4;
    E_1026e75f:;
        if ((((struct o_100fb6f0_1 *)eax)->f_a8 & 4u) == 0u)
        {
            ebx = in_ebx;
            ebp = in_ebp;
            esi = in_esi;
            edi = in_edi;
        }
        else
        {
        E_1026e76c:;
            l_5c.f_0 = in_ebx;
            l_60.f_0 = in_ebp;
            l_64.f_0 = in_esi;
            l_68.f_0 = in_edi;
            l_6c.f_0 = 0u;
            l_70.f_0 = 0u;
            t1 = arg2->f_1c;
            t2 = arg2->f_1c->f_68;
            t1->f_68 = 0u;
            arg_0x4 = t2;
            *out_eax = (uintptr_t)t1;
            *out_ecx = (uintptr_t)self;
            *out_edx = in_edx;
            t3 = ((XI_AT(-116) sqgxContext_SelectShaderMode(0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t4 = ((void *)(*out_ecx));
            t5 = (*out_edx);
            l_74.f_0 = 0xffffffffu;
            *out_ecx = (uintptr_t)t4;
            *out_edx = t5;
            t6 = sqgxTextureSet(0xffffffffu);
            t7 = ((void *)(*out_ecx));
            t8 = (*out_edx);
            *out_ecx = (uintptr_t)t7;
            t9 = sqgxBlendOff((*out_eax), out_ecx, out_edx);
            t10 = ((void *)(*out_ecx));
            t11 = (*out_edx);
            l_78.f_0 = 0u;
            {
                l_74.f_0 = 0xffffffffu;
                l_70.f_0 = 0u;
                t12 = (XI_AT(-124) sqgxZMask(0u, t10, 0u, (uintptr_t *)(*out_eax), (*out_esi), out_ecx, &pnx_callee_esi));
            }
            t13 = (*out_ecx);
            t14 = (*out_edx);
            l_7c.f_0 = 0u;
            *out_ecx = t13;
            {
                pnx_callee_eax = (*out_eax);
                t15 = (sqgxZTest(0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t16 = (*out_ecx);
            t17 = (*out_edx);
            if (t2 == 0)
            {
                eax = t15;
                ecx = t16;
                ebp = t2;
            E_1026e7c5:;
                l_6c.f_0 = (uintptr_t)(&l_40);
                *out_ecx = ecx;
                *out_edx = (uintptr_t)(&l_40);
                {
                    pnx_callee_eax = (*out_eax);
                    (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(&l_40), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                }
                t21 = (*out_ecx);
                t22 = (*out_edx);
                ecx = t21;
                edx = t22;
            }
            else
            {
                edx = t17;
                ebp = t2;
            E_1026e7af:;
                t18 = ((struct o_10221360_0 *)ebp)->f_64 + 0x1cu;
                l_6c.f_0 = t18;
                l_70.f_0 = (uintptr_t)(&l_40);
                *out_cf = (((struct o_10221360_0 *)ebp)->f_64 + 0x1cu) < ((struct o_10221360_0 *)ebp)->f_64;
                *out_pf = PARITY((uint8_t)(((struct o_10221360_0 *)ebp)->f_64 + 0x1cu));
                *out_af = (((((struct o_10221360_0 *)ebp)->f_64 ^ 0x1cu) ^ (((struct o_10221360_0 *)ebp)->f_64 + 0x1cu)) >> 4u) & 1u;
                *out_zf = (((struct o_10221360_0 *)ebp)->f_64 + 0x1cu) == 0u;
                *out_sf = ((int32_t)(((struct o_10221360_0 *)ebp)->f_64 + 0x1cu)) < 0;
                *out_of = ((((struct o_10221360_0 *)ebp)->f_64 ^ (((struct o_10221360_0 *)ebp)->f_64 + 0x1cu)) & ((((struct o_10221360_0 *)ebp)->f_64 + 0x1cu) ^ 0x1cu)) >> 0x1fu;
                *out_ecx = (uintptr_t)(&l_40);
                *out_edx = edx;
                sq_matrix44_copy((uintptr_t)(&l_40), t18, 0u);
                t19 = (*out_ecx);
                t20 = (*out_edx);
                ecx = t19;
                edx = t20;
            }
        E_1026e7d2:;
            l_6c.f_0 = (uintptr_t)(&l_40);
            *out_eax = (uintptr_t)(&l_40);
            *out_edx = edx;
            t23 = sqgxMatrixShape((uintptr_t)(&l_40), (*out_eax), out_ecx, out_edx);
            t24 = (*out_edx);
            l_70.f_0 = (uintptr_t)(&l_58);
            *out_ecx = (uintptr_t)(&l_58);
            SqVec_ZeroDwords((struct o_1000d950_0 *)(&l_58));
            t25 = 0u;
            t26 = (*out_ecx);
            l_74.f_0 = (uintptr_t)(&l_4c);
            *out_edx = (uintptr_t)(&l_4c);
            SqVec_ZeroDwords((struct o_1000d950_0 *)(&l_4c));
            t27 = (*out_edx);
            l_78.f_0 = 0u;
            l_7c.f_0 = (uintptr_t)(&l_4c);
            l_80.f_0 = (uintptr_t)(&l_58);
            *out_ecx = (uintptr_t)(&l_58);
            *out_edx = t27;
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-132) StAvatar_do_sqgxColor((struct o_1000d950_0 *)(&l_58), (struct o_10054430_1 *)(&l_4c), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t28 = (*out_ecx);
            t29 = (*out_edx);
            if (((int32_t)arg2->f_28) <= 1)
            {
                eax = arg2->f_28;
                ecx = t28;
                edx = t29;
                goto L_1026e865;
            }
            eax = arg2->f_28;
            ecx = t28;
            ebx = 1u;
            esi = arg2->f_20 + 0xf8u;
        L_1026e819:;
        E_1026e819:;
            t30 = ((struct o_1026e750_v169 *)esi)->f_68;
            l_6c.f_0 = (uintptr_t)t30;
            *out_eax = (uint32_t)eax;
            *out_edx = (uintptr_t)t30;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t31 = (SqskSkeleton_in_file_sqskSkeleton_shared_step_a((struct o_1027c6c0_0 *)t30, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
            }
            t32 = (*out_edx);
            l_70.f_0 = (uintptr_t)(&l_58);
            t33 = ((struct o_1026e750_v169 *)esi)->f_68;
            l_74.f_0 = (uintptr_t)t33;
            l_78.f_0 = (uintptr_t)arg2;
            *out_eax = (uintptr_t)(&l_58);
            *out_ecx = (uintptr_t)t33;
            (XI_AT(-124) SqBoneTransform_TransformOrigin(0u, (struct o_10278eb0_v331 *)arg2, t33, (uintptr_t)(&l_58)));
            t34 = 0u;
            t35 = (*out_ecx);
            l_7c.f_0 = (uintptr_t)(&l_4c);
            l_80.f_0 = (uintptr_t)((struct o_1026e750_v169 *)esi);
            l_84.f_0 = (uintptr_t)arg2;
            *out_edx = (uintptr_t)(&l_4c);
            (XI_AT(-136) SqBoneTransform_TransformOrigin(0u, (struct o_10278eb0_v331 *)arg2, (struct o_1024e000_v146 *)((struct o_1026e750_v169 *)esi), (uintptr_t)(&l_4c)));
            t36 = (*out_edx);
            l_88 = (uint32_t)(t31 - 1u);
            l_8c.f_0 = (uintptr_t)(&l_4c);
            l_90.f_0 = (uintptr_t)(&l_58);
            *out_ecx = (uintptr_t)(&l_58);
            *out_edx = t36;
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-148) StAvatar_do_sqgxColor((struct o_1000d950_0 *)(&l_58), (struct o_10054430_1 *)(&l_4c), t31 - 1u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t37 = (*out_ecx);
            t38 = (*out_edx);
            if (((int32_t)(ebx + 1u)) < ((int32_t)arg2->f_28))
            {
                eax = arg2->f_28;
                ecx = t37;
                ebx = ebx + 1u;
                esi = (uintptr_t)(&((struct o_1026e750_v169 *)esi)->p_f8);
                goto L_1026e819;
            }
            eax = arg2->f_28;
            ecx = t37;
            edx = t38;
        E_1026e861:;
            ebp = arg_0x4;
        L_1026e865:;
        E_1026e865:;
            l_6c.f_0 = 1u;
            *out_eax = (uint32_t)eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            {
                pnx_callee_eax = (*out_eax);
                t39 = (sqgxZTest(1u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t40 = ((void *)(*out_ecx));
            t41 = (*out_edx);
            l_70.f_0 = 1u;
            {
                l_6c.f_0 = 1u;
                l_68.f_0 = l_68.f_0;
                (XI_AT(-116) sqgxZMask(0u, t40, 1u, (uintptr_t *)(*out_eax), (*out_esi), out_ecx, &pnx_callee_esi));
            }
            t42 = l_68.f_0;
            arg2->f_1c->f_68 = ebp;
            ebx = l_5c.f_0;
            ebp = l_60.f_0;
            esi = l_64.f_0;
            edi = t42;
        }
    }
E_1026e880:;
    *out_ebx = ebx;
    *out_esi = (uint32_t)esi;
    *out_edi = edi;
    *out_ebp = (uint32_t)ebp;
    return;
}

#undef l_40
#undef l_4c
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_do_sqgxContext_SelectShaderMode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a12) StAvatar_do_sqgxContext_SelectShaderMode(((a0) == 0x1026e75fu ? 1u : (a0) == 0x1026e76cu ? 2u : (a0) == 0x1026e7afu ? 3u : (a0) == 0x1026e7c5u ? 4u : (a0) == 0x1026e7d2u ? 5u : (a0) == 0x1026e819u ? 6u : (a0) == 0x1026e861u ? 7u : (a0) == 0x1026e865u ? 8u : (a0) == 0x1026e880u ? 9u : 0u), (void *)(uintptr_t)(a1), (struct o_1026e750_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
