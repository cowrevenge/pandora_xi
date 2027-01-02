/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027e580 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqMatrixConnect_do_sqmoChannelGetValue_1027e580.h"
#include "Chn_do_sqmoMotionDispatchByType_shared_step_1027ca10.h"
#include "SqConnector_forward_indirect_1028d990.h"
#include "SqMatrixConnect_do_vec4_copy_1027e730.h"
#include "chnBlendBuild_forward_helper_1028d9a0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_1028d910.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_a_1027d0d0.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_b_1027d0a0.h"
#include "sqmoChannelGetValue_10284f70.h"
#include "vec4_copy_1027a720.h"

uintptr_t SqMatrixConnect_do_sqmoChannelGetValue(uint32_t pnx_entry, struct o_1027ca10_0 *arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, struct o_1027e580_9 *machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10003710_t3 **)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_1027e580_v305 **)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_1027e580_v305 **)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_n22674 *)(uintptr_t)(xi_my + (-48)))
#define l_20 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10003710_t3 *l_40;
    struct o_100013c0_t3 l_3c;
    struct o_1027e580_v305 *l_38;
    struct o_1027e580_v305 *l_34;
    struct o_n22674 l_30;
    struct o_100be760_v3108 l_20;
    struct x_YmMcb l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d29;
    double d4;
    double d5;
    double d6;
    double d8;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1027e580_v190 *t1;
    struct o_10003710_t3 *t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    void *t18;
    uintptr_t t19;
    struct o_1027e580_14 *t2;
    struct o_10001520_v178 *t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_1027d1f0_3 *t28;
    struct o_1027e580_13 *t3;
    struct o_1027e580_v305 *t30;
    struct o_1027e580_v305 *t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_1027d1f0_3 *t37;
    uintptr_t t38;
    void *t39;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t7;
    void *t9;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_1027e5b4;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_1027e5c7;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_1027e5cf;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_1027e5d3;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e5f8;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e609;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e618;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e622;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e631;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e637;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e643;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e64e;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e665;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e66f;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e67c;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e696;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e69d;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e6ad;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e6c4;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e6e7;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e6f6;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e705;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e70b;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e715;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e723;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1027e580_21 *)(*out_ecx));
            edx = (uintptr_t)((struct o_100575a0_v1371 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1027e726;
        default:
            break;
    }
    l_48.f_0 = in_ebx;
    l_4c.f_0 = in_ebp;
    l_50.f_0 = in_esi;
    t1 = ((struct o_1027e580_13 *)arg_0x8)->f_2c;
    t2 = ((struct o_1027e580_14 *)arg_0xc);
    t3 = ((struct o_1027e580_13 *)arg_0x8);
    d4 = (double)((struct o_1027e580_14 *)arg_0xc)->f_10;
    arg_0x8 = xi_as_u32((float)((float)d4));
    l_54.f_0 = in_edi;
    d5 = (double)t1->f_20->f_0->f_24;
    if ((xi_fsw(d4, d5, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        ecx = (uintptr_t)t2;
        edx = (uintptr_t)t3->f_28;
        ebx = (uintptr_t)t3;
        esi = (uintptr_t)t1->f_20->f_0;
        edi = t1->f_20->f_4;
        x1 = (double)t1->f_20->f_0->f_24;
        x0 = d4;
        goto L_1027e5cf;
    }
    eax = xi_fsw(d4, d5, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
    ecx = (uintptr_t)t2;
    edx = (uintptr_t)t3->f_28;
    ebx = (uintptr_t)t3;
    esi = (uintptr_t)t1->f_20->f_0;
    edi = t1->f_20->f_4;
    x1 = (double)t1->f_20->f_0->f_24;
    x0 = d4;
L_1027e5b4:;
E_1027e5b4:;
    d6 = xi_fr(pnx_fcw, x0 - x1);
    if ((xi_fsw(d6, x1, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d6, x1, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d6;
        goto L_1027e5b4;
    }
    x0 = d6;
E_1027e5c7:;
    arg_0x8 = xi_as_u32((float)((float)x0));
L_1027e5d3:;
E_1027e5d3:;
    t7 = ((struct o_1027e580_v203 *)ecx)->f_18->f_ac;
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1027e580_v203 *)ecx)->f_10) - ((double)((struct o_1027e580_v203 *)ecx)->f_8)) / ((double)((struct o_1001ad00_v459 *)ebx)->f_24));
    l_44.f_0 = t7;
    arg_0xc = xi_as_u32((float)((float)d8));
    t9 = ((void *)arg_0xc);
    l_58.f_0 = (uintptr_t)t9;
    l_5c.f_0 = (uintptr_t)((struct o_100575a0_v1371 *)edx);
    *out_eax = t7;
    *out_ecx = (uintptr_t)t9;
    {
        l_54.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t10 = (XI_AT(-96) sqmoChannelGetValue(0u, ((void *)(*out_ecx)), (struct o_10056ef0_0 *)((struct o_100575a0_v1371 *)edx), (uintptr_t)t9, (uintptr_t)((struct o_100575a0_v1371 *)edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t11 = ((void *)(*out_ecx));
    eax = (uintptr_t)t10;
    ecx = (uintptr_t)t11;
E_1027e5f8:;
    t12 = arg_0x8;
    l_60.f_0 = t12;
    l_64.f_0 = esi;
    l_40 = ((struct o_10003710_t3 *)eax);
    *out_eax = (uintptr_t)((struct o_10003710_t3 *)eax);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = t12;
    t13 = (uintptr_t)(XI_AT(-104) game_in_file_sqmoMixerMotion_b_shared_step(((void *)(*out_ecx)), (*out_edx), 0u, 0u));
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    ecx = (uintptr_t)t14;
    edx = t15;
    ebp = (uintptr_t)((struct o_10003710_t3 *)eax);
    eax = t13;
E_1027e609:;
    l_38 = (struct o_1027e580_v305 *)eax;
    t16 = l_44.f_0;
    l_68.f_0 = t16;
    l_6c.f_0 = edi;
    *out_eax = t16;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t17 = (uintptr_t)(XI_AT(-112) game_in_file_sqmoMixerMotion_b_shared_step(((void *)(*out_ecx)), (*out_edx), 0u, 0u));
    t18 = ((void *)(*out_ecx));
    t19 = (*out_edx);
    eax = t17;
    ecx = (uintptr_t)t18;
    edx = t19;
E_1027e618:;
    l_70.f_0 = esi;
    l_34 = (struct o_1027e580_v305 *)eax;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t20 = (XI_AT(-116) SqConnector_forward_indirect(((void *)(*out_ecx)), (*out_edx), 0u));
    t21 = ((void *)(*out_ecx));
    t22 = (*out_edx);
    eax = (uintptr_t)t20;
    ecx = (uintptr_t)t21;
    edx = t22;
E_1027e622:;
    arg_0xc = (uintptr_t)((struct o_10001520_v178 *)eax);
    if (((struct o_10001520_v178 *)eax) != 0)
    {
    E_1027e631:;
        l_58.f_0 = esi;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t23 = (XI_AT(-92) chnBlendBuild_forward_helper(((void *)(*out_ecx)), (*out_edx), 0u));
        t24 = (uintptr_t)((void *)(*out_ecx));
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    E_1027e637:;
        l_5c.f_0 = edi;
        arg_0x8 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t26 = (XI_AT(-96) chnBlendBuild_forward_helper(((void *)(*out_ecx)), (*out_edx), 0u));
        t27 = (*out_edx);
        edx = t27;
        esi = eax;
        eax = t26;
    E_1027e643:;
        if (esi == eax)
        {
        E_1027e64e:;
            edi = (uintptr_t)((struct o_1027e580_v292 *)ebx)->f_30;
            eax = 0u;
            ecx = esi;
            while (ecx)
            {
                ((struct o_1027e580_v295 *)edi)->f_0 = eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            if (((int32_t)arg_0x8) <= 0)
            {
                goto L_1027e715;
            }
            esi = 0u;
        L_1027e665:;
        E_1027e665:;
            if (((uint32_t *)arg_0xc)[(int32_t)((uint32_t)esi)] == 1u)
            {
                ecx = (uintptr_t)((uint32_t *)arg_0xc);
            E_1027e69d:;
                l_58.f_0 = esi;
                t30 = l_38;
                l_5c.f_0 = (uintptr_t)t30;
                l_60.f_0 = (uintptr_t)(&l_30);
                game_in_file_sqmoMixerMotion_b_shared_step_a((struct o_1001b990_1 *)(&l_30), (struct o_1027d0a0_1 *)t30, esi);
            E_1027e6ad:;
                l_64.f_0 = esi;
                t31 = l_34;
                l_68.f_0 = (uintptr_t)t31;
                l_6c.f_0 = (uintptr_t)(&l_20);
                l_3c.f_0 = ((struct o_100033c0_v18 *)ebp)->f_0;
                t32 = ((struct o_100033c0_v18 *)ebp)->f_0;
                game_in_file_sqmoMixerMotion_b_shared_step_a((struct o_1001b990_1 *)(&l_20), (struct o_1027d0a0_1 *)t31, esi);
            E_1027e6c4:;
                t33 = ((struct o_100033c0_v18 *)ebp)->f_4;
                l_44.f_0 = t33;
                l_70.f_0 = t33;
                t34 = l_3c.f_0;
                l_74.f_0 = t34;
                l_78.f_0 = (uintptr_t)(&l_20);
                l_7c.f_0 = (uintptr_t)(&l_30);
                l_80.f_0 = (uintptr_t)(&l_10);
                {
                    l_6c.f_0 = (uintptr_t)(&l_20);
                    l_68.f_0 = l_68.f_0;
                    t35 = ((XI_AT(-132) SqMatrixConnect_do_vec4_copy((void *)(&l_20), (struct o_100be760_v3108 *)(&l_10), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_100be760_v3108 *)(&l_10), (uintptr_t)(&l_30), (uintptr_t)(&l_20), t34, t33, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                eax = t35;
            E_1027e6e7:;
                l_84.f_0 = (uintptr_t)(&l_10);
                l_88.f_0 = (uintptr_t)(&l_30);
                *out_edx = (uintptr_t)(&l_30);
                vec4_copy((struct o_1000f790_1 *)(&l_30), (struct o_1000f790_1 *)(&l_10));
                t36 = (*out_edx);
                edx = t36;
            E_1027e6f6:;
                l_8c.f_0 = esi;
                t37 = ((struct o_1027e580_v292 *)ebx)->f_30;
                l_90.f_0 = (uintptr_t)t37;
                l_94.f_0 = (uintptr_t)(&l_30);
                *out_ecx = (uintptr_t)(&l_30);
                game_in_file_sqmoMixerMotion_b_shared_step_b((struct o_1027d0a0_0 *)(&l_30), (struct o_1027d0a0_1 *)t37, esi);
                t38 = (*out_ecx);
                ecx = t38;
            E_1027e705:;
                esi = (uint32_t)esi + 4u;
            }
            else
            {
            E_1027e66f:;
                eax = ebp;
                edx = (uint32_t)(((uintptr_t)(&l_38) - ebp) / XI_BY(1, 8) * XI_BY(1, 4));
                edi = 2u;
            L_1027e67c:;
            E_1027e67c:;
                t28 = ((struct o_1027e580_v292 *)ebx)->f_30;
                d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)XI_NARROW((intptr_t)(int32_t)((uint32_t)esi * 4u) + (intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)((float *)eax) + ((int32_t)((uint32_t)edx)))))))) * ((double)(*((float *)eax)))) + ((double)(*(float *)((unsigned char *)(((struct o_1027e580_v292 *)ebx)->f_30) + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8)))));
                *(float *)((unsigned char *)t28 + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8)) = (float)((float)d29);
                if (((uint32_t)edi) != 1u)
                {
                    eax = (uintptr_t)(((float *)eax) + (1));
                    edi = ((uint32_t)edi) - 1u;
                    goto L_1027e67c;
                }
                ecx = (uintptr_t)(&t28->a_0[(int32_t)((uint32_t)esi)]);
            E_1027e696:;
                ebp = (uintptr_t)l_40;
                esi = (uint32_t)esi + 1u;
            }
        E_1027e70b:;
            if (((int32_t)esi) < ((int32_t)arg_0x8))
            {
                goto L_1027e665;
            }
        L_1027e715:;
        E_1027e715:;
            t39 = ((struct o_1027e580_v358 *)ebx)->f_30;
            l_58.f_0 = (uintptr_t)t39;
            l_5c.f_0 = (uintptr_t)arg1;
            *out_ebx = (uintptr_t)((struct o_1027e580_v358 *)ebx);
            *out_ebp = ebp;
            *out_eax = (uintptr_t)arg1;
            *out_edx = (uintptr_t)t39;
            t40 = (XI_AT(-96) Chn_do_sqmoMotionDispatchByType_shared_step(arg1, t39, (*out_eax), (*out_esi), out_ecx, out_edx));
            t41 = (*out_edx);
            eax = t40;
            edx = t41;
        E_1027e723:;
        }
    }
E_1027e726:;
    *out_ebx = l_48.f_0;
    *out_esi = l_50.f_0;
    *out_edi = l_54.f_0;
    *out_ebp = l_4c.f_0;
    *out_edx = edx;
    return eax;
L_1027e5cf:;
E_1027e5cf:;
    goto L_1027e5d3;
    return 0u;
}

#undef l_10
#undef l_20
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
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
#undef l_94

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_do_sqmoChannelGetValue(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a12) SqMatrixConnect_do_sqmoChannelGetValue(((a0) == 0x1027e5b4u ? 1u : (a0) == 0x1027e5c7u ? 2u : (a0) == 0x1027e5cfu ? 3u : (a0) == 0x1027e5d3u ? 4u : (a0) == 0x1027e5f8u ? 5u : (a0) == 0x1027e609u ? 6u : (a0) == 0x1027e618u ? 7u : (a0) == 0x1027e622u ? 8u : (a0) == 0x1027e631u ? 9u : (a0) == 0x1027e637u ? 10u : (a0) == 0x1027e643u ? 11u : (a0) == 0x1027e64eu ? 12u : (a0) == 0x1027e665u ? 13u : (a0) == 0x1027e66fu ? 14u : (a0) == 0x1027e67cu ? 15u : (a0) == 0x1027e696u ? 16u : (a0) == 0x1027e69du ? 17u : (a0) == 0x1027e6adu ? 18u : (a0) == 0x1027e6c4u ? 19u : (a0) == 0x1027e6e7u ? 20u : (a0) == 0x1027e6f6u ? 21u : (a0) == 0x1027e705u ? 22u : (a0) == 0x1027e70bu ? 23u : (a0) == 0x1027e715u ? 24u : (a0) == 0x1027e723u ? 25u : (a0) == 0x1027e726u ? 26u : 0u), (struct o_1027ca10_0 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1027e580_9 *)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
