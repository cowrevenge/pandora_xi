/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024e000 */
#define XI_TYPED
#include "StAvatar_UpdateCameraFollow_1024e000.h"
#include "SqBoneTransform_TransformOrigin_1027cd10.h"
#include "SqQuatMul_Mul_1027b190.h"
#include "SqQuatMul_RotateVec_1027b0a0.h"
#include "SqQuat_FromRotationY_1027abf0.h"
#include "SqQuat_Negate_1027af10.h"
#include "SqQuat_SetIdentity_1027ae70.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "StAvatar_UpdateCameraFollow_shared_step_1027aee0.h"
#include "scnCameraGetInfo_10273390.h"
#include "sqxfXformTD_Update_1026e210.h"
#include "vec4_copy_1027a720.h"

void StAvatar_UpdateCameraFollow(uint32_t pnx_entry, struct o_1024e000_1 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, struct o_1024e000_8 *machine_ebx, struct o_1024e000_9 *machine_edi, struct o_1024e000_10 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_n22574 **)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(float *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10278eb0_v299 *)(uintptr_t)(xi_my + (-124)))
#define l_70 (*(struct o_n22748 *)(uintptr_t)(xi_my + (-112)))
#define l_60 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_1024e000_8 **)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_n22748 *)(uintptr_t)(xi_my + (-76)))
#define l_3c (*(struct o_n22748 *)(uintptr_t)(xi_my + (-60)))
#define l_2c (*(struct o_100c8280_v76 *)(uintptr_t)(xi_my + (-44)))
#define l_20 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_n22574 *l_84;
    float l_80;
    struct o_10278eb0_v299 l_7c;
    struct o_n22748 l_70;
    struct o_10005a40_v6653 l_60;
    struct o_10005a40_v6653 l_5c;
    struct o_10005a40_v6653 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_1024e000_8 *l_50;
    struct o_n22748 l_4c;
    struct o_n22748 l_3c;
    struct o_100c8280_v76 l_2c;
    struct o_100be760_v3108 l_20;
    struct o_100be760_v3108 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d20;
    double d21;
    double d22;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d38;
    double d41;
    double d42;
    double d49;
    double d50;
    double d51;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_50;
    uint32_t loc_80;
    uintptr_t loc_88;
    uintptr_t loc_8c;
    uintptr_t loc_90;
    uintptr_t loc_94;
    uintptr_t t1;
    uintptr_t t10;
    struct o_1024e000_v144 *t11;
    struct o_1024e000_9 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_1024e000_v176 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t3;
    uintptr_t t37;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    struct o_1024e000_v144 *t43;
    uintptr_t t44;
    struct o_100be760_v3108 *t45;
    struct o_10056390_t3 *t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t5;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t6;
    struct o_1024e000_v111 *t7;
    struct o_1024e000_v135 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_90.f_0;
            in_ebp = l_8c.f_0;
            in_ebx = l_88.f_0;
            *out_ebp = l_8c.f_0;
            *out_ebx = l_88.f_0;
            *out_esi = l_90.f_0;
            goto E_1024e01e;
        case 2:
            eax = (*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_90.f_0;
            in_ebp = l_8c.f_0;
            in_ebx = l_88.f_0;
            *out_ebp = l_8c.f_0;
            *out_ebx = l_88.f_0;
            *out_esi = l_90.f_0;
            goto E_1024e027;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_50 = (uintptr_t)l_50;
            goto E_1024e073;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_94 = l_94.f_0;
            loc_80 = *(uint32_t *)&l_80;
            loc_50 = (uintptr_t)l_50;
            goto E_1024e074;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1024e08c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1024e0b5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1024e104;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1024e111;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1024e1e2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1024e1ef;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1024e27a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_80 = *(uint32_t *)&l_80;
            goto E_1024e28a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_94 = l_94.f_0;
            loc_90 = l_90.f_0;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_80 = *(uint32_t *)&l_80;
            loc_50 = (uintptr_t)l_50;
            goto E_1024e28b;
        default:
            break;
    }
    l_88.f_0 = in_ebx;
    l_8c.f_0 = in_ebp;
    l_90.f_0 = in_esi;
    if (((uintptr_t)(&arg1->f_cc)) == 0)
    {
        edi = in_edi;
        loc_88 = in_ebx;
        loc_8c = in_ebp;
        loc_90 = in_esi;
    }
    else
    {
    E_1024e01e:;
        if ((arg1->f_cc & 4u) == 0u)
        {
            edi = in_edi;
            loc_88 = in_ebx;
            loc_8c = in_ebp;
            loc_90 = in_esi;
        }
        else
        {
        E_1024e027:;
            l_94.f_0 = (uintptr_t)(&l_84);
            l_98.f_0 = 0u;
            l_9c.f_0 = 3u;
            *out_eax = (uintptr_t)(&l_84);
            {
                pnx_callee_eax = (*out_eax);
                t1 = (scnCameraGetInfo(3u, 0, (struct o_10004ed0_0 *)(&l_84), &pnx_callee_eax), pnx_callee_eax);
            }
            t2 = (uintptr_t)(&l_84->a_68[0]);
            l_a0.f_0 = t2;
            l_a4.f_0 = (uintptr_t)(&l_60);
            *out_ecx = t2;
            *out_edx = (uintptr_t)(&l_60);
            vec4_copy((struct o_1000f790_1 *)(&l_60), (struct o_1000f790_1 *)t2);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            l_a8.f_0 = (uintptr_t)(&l_84);
            l_ac.f_0 = 0u;
            l_b0.f_0 = 4u;
            *out_ecx = t3;
            *out_edx = t4;
            {
                pnx_callee_eax = (*out_eax);
                (scnCameraGetInfo(4u, 0, (struct o_10004ed0_0 *)(&l_84), &pnx_callee_eax), pnx_callee_eax);
            }
            t5 = (*out_ecx);
            t6 = (*out_edx);
            t7 = arg1->f_ec;
            l_50 = (struct o_1024e000_8 *)t7;
            *(uint32_t *)&l_80 = 0u;
            if (((int32_t)t7->f_44) <= 0)
            {
                edi = in_edi;
                loc_88 = in_ebx;
                loc_8c = in_ebp;
                loc_90 = in_esi;
            }
            else
            {
                eax = t7->f_44;
                ecx = t5;
                edx = t6;
                ebx = (uintptr_t)t7;
                loc_50 = (uintptr_t)t7;
            E_1024e073:;
                l_94.f_0 = in_edi;
                ebp = 0u;
                loc_94 = in_edi;
                loc_80 = 0u;
            L_1024e074:;
            E_1024e074:;
                l_98.f_0 = ebp;
                l_9c.f_0 = (uintptr_t)((struct o_1024e000_v125 *)ebx);
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t8 = ((XI_AT(-160) SqmdModel_GetItemKind2((struct o_10279850_0 *)((struct o_1024e000_v125 *)ebx), ebp, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1024e000_v135 *)pnx_callee_eax));
                }
                t9 = (*out_ecx);
                t10 = (*out_edx);
                if (t8->f_0 != 0xb0001u)
                {
                    ecx = t9;
                    edx = t10;
                }
                else
                {
                    esi = (uintptr_t)t8;
                E_1024e08c:;
                    l_98.f_0 = (uintptr_t)(&l_7c);
                    t11 = ((struct o_1024e000_v142 *)esi)->f_1c;
                    t12 = ((struct o_1024e000_v142 *)esi)->f_1c->f_68;
                    t11->f_68 = 0;
                    t13 = ((struct o_1024e000_v142 *)esi)->f_20 + 0x1f0u;
                    l_9c.f_0 = t13;
                    l_a0.f_0 = (uintptr_t)((struct o_1024e000_v142 *)esi);
                    *out_ecx = (uintptr_t)(&l_7c);
                    *out_edx = t13;
                    (XI_AT(-164) SqBoneTransform_TransformOrigin(0u, (struct o_10278eb0_v331 *)((struct o_1024e000_v142 *)esi), (struct o_1024e000_v146 *)t13, (uintptr_t)(&l_7c)));
                    t14 = (*out_ecx);
                    t15 = (*out_edx);
                    if (t12 == 0)
                    {
                        ecx = t14;
                        edx = t15;
                        edi = (uintptr_t)t12;
                    E_1024e104:;
                        l_98.f_0 = (uintptr_t)(&l_70);
                        *out_eax = (uintptr_t)(&l_70);
                        *out_edx = edx;
                        t25 = SqQuat_SetIdentity((struct o_1001b990_1 *)(&l_70));
                        t26 = (*out_edx);
                        eax = t25;
                        edx = t26;
                    }
                    else
                    {
                        edx = t15;
                        edi = (uintptr_t)t12;
                    E_1024e0b5:;
                        l_98.f_0 = (uintptr_t)(&l_7c);
                        t16 = (uintptr_t)(&((struct o_1024e000_9 *)edi)->f_64->a_68[0]);
                        l_9c.f_0 = t16;
                        l_a0.f_0 = (uintptr_t)(&l_7c);
                        *out_eax = (uintptr_t)(&l_7c);
                        *out_ecx = (uintptr_t)(&l_7c);
                        t17 = ((struct o_1024e000_9 *)edi)->f_64;
                        {
                            pnx_callee_eax = (*out_eax);
                            t18 = ((XI_AT(-164) SqQuatMul_RotateVec(0u, (*out_edx), (*out_esi), (struct o_100be760_v3108 *)(*out_esi), (struct o_1004e360_1 *)(&l_7c), (struct o_100be760_v3108 *)t16, (struct o_1004e360_1 *)(&l_7c), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                        }
                        t19 = (*out_ecx);
                        d20 = xi_fr(pnx_fcw, ((double)l_7c.f_0) + ((double)t17->f_5c));
                        l_a4.f_0 = t16;
                        l_a8.f_0 = (uintptr_t)(&l_70);
                        l_7c.f_0 = (float)((float)((double)((float)d20)));
                        d21 = xi_fr(pnx_fcw, ((double)(*((float *)&l_7c.a_4[0]))) + ((double)t17->f_60));
                        *((float *)&l_7c.a_4[0]) = (float)((float)((double)((float)d21)));
                        d22 = xi_fr(pnx_fcw, ((double)(*((float *)&l_7c.a_4[1]))) + ((double)t17->f_64));
                        *((float *)&l_7c.a_4[1]) = (float)((float)((double)((float)d22)));
                        *out_edx = (uintptr_t)(&l_70);
                        t23 = vec4_copy((struct o_1000f790_1 *)(&l_70), (struct o_1000f790_1 *)t16);
                        t24 = (*out_edx);
                        eax = t23;
                        edx = t24;
                        ebx = (uintptr_t)l_50;
                        ebp = *(uint32_t *)&l_80;
                    }
                E_1024e111:;
                    l_98.f_0 = 0x40490fdbu;
                    l_9c.f_0 = (uintptr_t)(&l_20);
                    SqQuat_FromRotationY((struct o_1027abf0_0 *)(&l_20), xi_as_f32(0x40490fdbu), pnx_st, pnx_top, pnx_fcw);
                    l_a0.f_0 = (uintptr_t)(&l_70);
                    l_a4.f_0 = (uintptr_t)(&l_20);
                    l_a8.f_0 = (uintptr_t)(&l_10);
                    *out_ecx = (uintptr_t)(&l_10);
                    SqQuatMul_Mul((uintptr_t)(&l_10), (struct o_1005ed30_2 *)(&l_20), (uintptr_t)(&l_70), pnx_st, pnx_top, pnx_fcw);
                    t27 = (*out_ecx);
                    l_ac.f_0 = (uintptr_t)(&l_10);
                    l_b0.f_0 = (uintptr_t)(&l_70);
                    *out_eax = (uintptr_t)(&l_70);
                    t28 = vec4_copy((struct o_1000f790_1 *)(&l_70), (struct o_1000f790_1 *)(&l_10));
                    d29 = xi_fr(pnx_fcw, ((double)l_60.f_0) - ((double)l_70.f_0));
                    l_b4.f_0 = (uintptr_t)(&l_4c);
                    l_b8.f_0 = (uintptr_t)(&l_4c);
                    l_4c.f_0 = (float)((float)((double)((float)d29)));
                    d30 = xi_fr(pnx_fcw, ((double)l_5c.f_0) - ((double)(*((float *)&l_70.a_4[0]))));
                    *((float *)&l_4c.a_4[0]) = (float)((float)((double)((float)d30)));
                    d31 = xi_fr(pnx_fcw, ((double)l_58.f_0) - ((double)(*((float *)&l_70.a_4[1]))));
                    *((float *)&l_4c.a_4[1]) = (float)((float)((double)((float)d31)));
                    d32 = xi_fr(pnx_fcw, ((double)l_54.f_0) - ((double)(*((float *)&l_70.a_4[2]))));
                    *((float *)&l_4c.a_4[2]) = (float)((float)((double)((float)d32)));
                    d33 = xi_fr(pnx_fcw, ((double)l_70.f_0) + ((double)l_60.f_0));
                    l_3c.f_0 = (float)((float)((double)((float)d33)));
                    d34 = xi_fr(pnx_fcw, ((double)(*((float *)&l_70.a_4[0]))) + ((double)l_5c.f_0));
                    *((float *)&l_3c.a_4[0]) = (float)((float)((double)((float)d34)));
                    d35 = xi_fr(pnx_fcw, ((double)(*((float *)&l_70.a_4[1]))) + ((double)l_58.f_0));
                    *((float *)&l_3c.a_4[1]) = (float)((float)((double)((float)d35)));
                    d36 = xi_fr(pnx_fcw, ((double)(*((float *)&l_70.a_4[2]))) + ((double)l_54.f_0));
                    *((float *)&l_3c.a_4[2]) = (float)((float)((double)((float)d36)));
                    *out_edx = (uintptr_t)(&l_4c);
                    StAvatar_UpdateCameraFollow_shared_step((struct o_1005ed30_2 *)(&l_4c), (struct o_1005ed30_2 *)(&l_4c), pnx_st, pnx_top, pnx_fcw);
                    t37 = (*out_edx);
                    d38 = xi_fpop(pnx_st, pnx_top);
                    l_80 = (float)((float)((double)((float)d38)));
                    l_bc.f_0 = (uintptr_t)(&l_3c);
                    l_c0.f_0 = (uintptr_t)(&l_3c);
                    *out_eax = (uintptr_t)(&l_3c);
                    *out_ecx = (uintptr_t)(&l_3c);
                    t39 = StAvatar_UpdateCameraFollow_shared_step((struct o_1005ed30_2 *)(&l_3c), (struct o_1005ed30_2 *)(&l_3c), pnx_st, pnx_top, pnx_fcw);
                    t40 = (*out_ecx);
                    d41 = xi_fpop(pnx_st, pnx_top);
                    d42 = (double)l_80;
                    if (d41 < d42)
                    {
                        eax = (t39 & 0xffff0000u) | ((uint16_t)xi_fsw(d41, d42, (*pnx_top), 0u, (uint32_t)in_fswx));
                        ecx = t40;
                    E_1024e1e2:;
                        l_98.f_0 = (uintptr_t)(&l_70);
                        SqQuat_Negate((struct o_1005ed30_2 *)(&l_70));
                    }
                E_1024e1ef:;
                    l_98.f_0 = (uintptr_t)(&l_70);
                    t43 = ((struct o_1024e000_v190 *)esi)->f_1c;
                    t43->f_68 = ((struct o_1024e000_9 *)edi);
                    t44 = (uintptr_t)(&l_84->a_68[0]);
                    l_9c.f_0 = t44;
                    vec4_copy((struct o_1000f790_1 *)t44, (struct o_1000f790_1 *)(&l_70));
                    l_a0.f_0 = (uintptr_t)(&l_2c);
                    l_84->f_78 = 0x41a00000u;
                    l_2c.f_0 = 0u;
                    *(&l_2c.a_4[0]) = 0u;
                    t45 = (struct o_100be760_v3108 *)(&l_84->a_68[0]);
                    l_a4.f_0 = (uintptr_t)t45;
                    t46 = (struct o_10056390_t3 *)(&l_84->f_5c);
                    l_a8.f_0 = (uintptr_t)t46;
                    *(&l_2c.a_4[1]) = 0xc1a00000u;
                    *out_ecx = (uintptr_t)(&l_2c);
                    *out_edx = (uintptr_t)t45;
                    {
                        pnx_callee_eax = (*out_eax);
                        ((XI_AT(-172) SqQuatMul_RotateVec(0u, (*out_edx), (*out_esi), (struct o_100be760_v3108 *)(*out_esi), (struct o_1004e360_1 *)t46, t45, (struct o_1004e360_1 *)(&l_2c), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t47 = (*out_ecx);
                    t48 = (*out_edx);
                    d49 = xi_fr(pnx_fcw, ((double)l_7c.f_0) + ((double)l_84->f_5c));
                    l_84->f_5c = (float)((float)d49);
                    d50 = xi_fr(pnx_fcw, ((double)(*((float *)&l_7c.a_4[0]))) + ((double)l_84->f_60));
                    l_84->f_60 = (float)((float)d50);
                    d51 = xi_fr(pnx_fcw, ((double)(*((float *)&l_7c.a_4[1]))) + ((double)l_84->f_64));
                    l_84->f_64 = (float)((float)d51);
                    t52 = (uintptr_t)l_84;
                    l_ac.f_0 = t52;
                    *out_ecx = t47;
                    *out_edx = t48;
                    (XI_AT(-176) sqxfXformTD_Update(t52, (*out_esi), pnx_st, pnx_top, pnx_fcw));
                    t53 = (*out_ecx);
                    t54 = (*out_edx);
                    ecx = t53;
                    edx = t54;
                }
            E_1024e27a:;
                *(uint32_t *)&l_80 = (uint32_t)((uint32_t)ebp + 1u);
                if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)((struct o_1024e000_v125 *)ebx)->f_44))
                {
                    eax = ((struct o_1024e000_v125 *)ebx)->f_44;
                    loc_94 = l_94.f_0;
                    loc_50 = (uintptr_t)l_50;
                    loc_80 = (uint32_t)ebp + 1u;
                    ebp = (uint32_t)ebp + 1u;
                    goto L_1024e074;
                }
            E_1024e28a:;
                edi = l_94.f_0;
                loc_88 = l_88.f_0;
                loc_8c = l_8c.f_0;
                loc_90 = l_90.f_0;
            }
        }
    }
E_1024e28b:;
    *out_ebx = loc_88;
    *out_esi = loc_90;
    *out_edi = edi;
    *out_ebp = loc_8c;
    return;
}

#undef l_10
#undef l_20
#undef l_2c
#undef l_3c
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_70
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_UpdateCameraFollow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a11) StAvatar_UpdateCameraFollow(((a0) == 0x1024e01eu ? 1u : (a0) == 0x1024e027u ? 2u : (a0) == 0x1024e073u ? 3u : (a0) == 0x1024e074u ? 4u : (a0) == 0x1024e08cu ? 5u : (a0) == 0x1024e0b5u ? 6u : (a0) == 0x1024e104u ? 7u : (a0) == 0x1024e111u ? 8u : (a0) == 0x1024e1e2u ? 9u : (a0) == 0x1024e1efu ? 10u : (a0) == 0x1024e27au ? 11u : (a0) == 0x1024e28au ? 12u : (a0) == 0x1024e28bu ? 13u : 0u), (struct o_1024e000_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1024e000_8 *)(uintptr_t)(a8), (struct o_1024e000_9 *)(uintptr_t)(a9), (struct o_1024e000_10 *)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
