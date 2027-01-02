/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10174b10 */
#define XI_TYPED
#include "ZoneMap_do_DrawPrimitiveUP_10174b10.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

uintptr_t ZoneMap_do_DrawPrimitiveUP(uint32_t pnx_entry, uintptr_t self, struct o_100a23a0_6 *arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(float *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(float *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_38 (*(float *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-52)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    float l_70;
    struct o_10005a40_v6653 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    float l_54;
    struct o_10005a40_v6653 l_50;
    float l_38;
    struct o_10005a40_v6653 l_34;
    float l_1c;
    struct o_10005a40_v6653 l_18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d18;
    double d19;
    double d20;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d29;
    double d30;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_74;
    uint32_t loc_78;
    uint32_t loc_7c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t17;
    uintptr_t t2;
    uint32_t t21;
    uintptr_t t28;
    uintptr_t t3;
    uint32_t t31;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_7c.f_0;
            in_ebx = l_78.f_0;
            *out_ebp = l_7c.f_0;
            *out_ebx = l_78.f_0;
            goto E_10174b22;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10174c29;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_74 = l_74.f_0;
            goto E_10174c2d;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_74 = l_74.f_0;
            goto E_10174cfe;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_74 = l_74.f_0;
            goto E_10174d0b;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_74 = l_74.f_0;
            goto E_10174d0f;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_74 = l_74.f_0;
            goto E_10174de0;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            goto E_10174eb3;
        default:
            break;
    }
    l_78.f_0 = in_ebx;
    l_7c.f_0 = in_ebp;
    if (((struct o_10174b10_1 *)self)->f_10 == 0u)
    {
        eax = in_eax;
        edx = (uint32_t)in_edx;
        esi = in_esi;
        edi = in_edi;
        loc_78 = in_ebx;
        loc_7c = in_ebp;
    }
    else
    {
    E_10174b22:;
        l_80.f_0 = in_esi;
        l_84.f_0 = in_edi;
        l_88.f_0 = 0u;
        l_8c.f_0 = 0u;
        t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_90.f_0 = t1;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t1)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t1)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0u);
        l_88.f_0 = 5u;
        l_8c.f_0 = 1u;
        l_90.f_0 = 0u;
        t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_94.f_0 = t2;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t2)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t2)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t2, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
        l_88.f_0 = 2u;
        l_8c.f_0 = 2u;
        l_90.f_0 = 0u;
        t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_94.f_0 = t3;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t3)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t3, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
        l_88.f_0 = 1u;
        l_8c.f_0 = 3u;
        l_90.f_0 = 0u;
        t4 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_94.f_0 = t4;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t4)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t4)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t4, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)1u);
        l_88.f_0 = 6u;
        l_8c.f_0 = 4u;
        l_90.f_0 = 0u;
        t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_94.f_0 = t5;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t5)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t5)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t5, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)6u);
        l_88.f_0 = 2u;
        l_8c.f_0 = 5u;
        l_90.f_0 = 0u;
        t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_94.f_0 = t6;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t6)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t6)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u);
        l_88.f_0 = 1u;
        l_8c.f_0 = 6u;
        l_90.f_0 = 0u;
        t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_94.f_0 = t7;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t7, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)1u);
        l_88.f_0 = 1u;
        l_8c.f_0 = 4u;
        l_90.f_0 = 1u;
        t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_94.f_0 = t8;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t8, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
        l_88.f_0 = 1u;
        l_8c.f_0 = 1u;
        l_90.f_0 = 1u;
        t9 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_94.f_0 = t9;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t9)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t9)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t9, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
        l_88.f_0 = 0u;
        l_8c.f_0 = 0x89u;
        t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_90.f_0 = t10;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)0x89u, (uintptr_t)0u);
        l_88.f_0 = 0x144u;
        t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_8c.f_0 = t11;
        XI_CALL_AT(-132, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t11)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t11)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t11, (uintptr_t)0x144u);
        if (((int32_t)((struct o_10174b10_1 *)self)->f_10) > 0)
        {
        E_10174c29:;
            l_74.f_0 = 0u;
            ebp = 0u;
            loc_74 = 0u;
        L_10174c2d:;
        E_10174c2d:;
            d12 = xi_fr(pnx_fcw, ((double)(*(float *)(loc_74 + ((struct o_10174b10_1 *)self)->f_c))) * ((double)g_10336694));
            l_88.f_0 = 0x1cu;
            d13 = xi_fr(pnx_fcw, ((double)(*(float *)(loc_74 + ((struct o_10174b10_1 *)self)->f_c + 8))) * ((double)g_10336694));
            d14 = xi_fr(pnx_fcw, d12 + ((double)g_1032a344));
            l_68.f_0 = 0x3a83126fu;
            l_64.f_0 = 0x3f800000u;
            l_60.f_0 = 0x80800000u;
            l_58.f_0 = 0u;
            d15 = xi_fr(pnx_fcw, ((double)g_1032a344) - d13);
            l_5c.f_0 = 0u;
            l_70 = (float)((float)((double)((float)d14)));
            d16 = xi_fr(pnx_fcw, d15 - ((double)g_1032a3a0));
            l_6c.f_0 = (float)((float)((double)((float)d16)));
            t17 = ((struct o_10174b10_1 *)self)->f_c;
            d18 = xi_fr(pnx_fcw, d14 + ((double)g_1032a3a0));
            esi = (uintptr_t)(&l_70);
            edi = (uintptr_t)(&l_54);
            ecx = 7u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            esi = (uintptr_t)(&l_70);
            edi = (uintptr_t)(&l_38);
            ecx = 7u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            l_54 = (float)((float)((double)((float)d18)));
            d19 = xi_fr(pnx_fcw, d15 + ((double)g_1032a3a0));
            l_50.f_0 = (float)((float)((double)((float)d19)));
            d20 = xi_fr(pnx_fcw, d14 - ((double)g_1032a3a0));
            l_38 = (float)((float)((double)((float)d20)));
            l_34.f_0 = (float)((float)((double)((float)d19)));
            l_8c.f_0 = (uintptr_t)(&l_70);
            l_90.f_0 = 1u;
            l_94.f_0 = 4u;
            *out_ebx = self;
            (XI_AT(-152) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 4u, 1u, (uintptr_t)(&l_70), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
            t21 = l_74.f_0 + 0x40u;
            l_74.f_0 = t21;
            if (((int32_t)(ebp + 1u)) < ((int32_t)((struct o_10174b10_1 *)self)->f_10))
            {
                ebp = ebp + 1u;
                loc_74 = t21;
                goto L_10174c2d;
            }
        }
    E_10174cfe:;
        if (((int32_t)((struct o_10174b10_1 *)self)->f_8) > 0)
        {
        E_10174d0b:;
            l_74.f_0 = 0u;
            ebp = 0u;
            loc_74 = 0u;
        L_10174d0f:;
        E_10174d0f:;
            d22 = xi_fr(pnx_fcw, ((double)(*(float *)(loc_74 + ((struct o_10174b10_1 *)self)->f_4))) * ((double)g_10336694));
            l_88.f_0 = 0x1cu;
            d23 = xi_fr(pnx_fcw, ((double)(*(float *)(loc_74 + ((struct o_10174b10_1 *)self)->f_4 + 8))) * ((double)g_10336694));
            d24 = xi_fr(pnx_fcw, d22 + ((double)g_1032a344));
            l_68.f_0 = 0x3a83126fu;
            l_64.f_0 = 0x3f800000u;
            l_60.f_0 = 0x80808000u;
            l_58.f_0 = 0u;
            d25 = xi_fr(pnx_fcw, d24 - ((double)g_10329990));
            d26 = xi_fr(pnx_fcw, ((double)g_1032a344) - d23);
            l_5c.f_0 = 0u;
            l_70 = (float)((float)((double)((float)d25)));
            d27 = xi_fr(pnx_fcw, d26 - ((double)g_10329990));
            l_6c.f_0 = (float)((float)((double)((float)d27)));
            t28 = ((struct o_10174b10_1 *)self)->f_4;
            d29 = xi_fr(pnx_fcw, d24 + ((double)g_10329990));
            esi = (uintptr_t)(&l_70);
            edi = (uintptr_t)(&l_54);
            ecx = 7u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            esi = (uintptr_t)(&l_70);
            edi = (uintptr_t)(&l_38);
            ecx = 7u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            l_54 = (float)((float)((double)((float)d29)));
            l_50.f_0 = (float)((float)((double)((float)d27)));
            l_38 = (float)((float)((double)((float)d24)));
            d30 = xi_fr(pnx_fcw, d26 + ((double)g_10329990));
            l_34.f_0 = (float)((float)((double)((float)d30)));
            l_8c.f_0 = (uintptr_t)(&l_70);
            l_90.f_0 = 1u;
            l_94.f_0 = 4u;
            *out_ebx = self;
            (XI_AT(-152) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 4u, 1u, (uintptr_t)(&l_70), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
            t31 = l_74.f_0 + 0x40u;
            l_74.f_0 = t31;
            if (((int32_t)(ebp + 1u)) < ((int32_t)((struct o_10174b10_1 *)self)->f_8))
            {
                ebp = ebp + 1u;
                loc_74 = t31;
                goto L_10174d0f;
            }
        }
    E_10174de0:;
        d32 = xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)g_10336694));
        l_68.f_0 = 0x3a83126fu;
        l_64.f_0 = 0x3f800000u;
        l_60.f_0 = 0x80008080u;
        l_58.f_0 = 0u;
        d33 = xi_fr(pnx_fcw, ((double)arg1->f_8) * ((double)g_10336694));
        d34 = xi_fr(pnx_fcw, d32 + ((double)g_1032a344));
        l_5c.f_0 = 0u;
        l_88.f_0 = 0x1cu;
        l_8c.f_0 = (uintptr_t)(&l_70);
        d35 = xi_fr(pnx_fcw, ((double)g_1032a344) - d33);
        l_90.f_0 = 2u;
        l_94.f_0 = 5u;
        l_70 = (float)((float)((double)((float)d34)));
        d36 = xi_fr(pnx_fcw, d35 - ((double)g_10329d38));
        l_6c.f_0 = (float)((float)((double)((float)d36)));
        esi = (uintptr_t)(&l_70);
        edi = (uintptr_t)(&l_54);
        ecx = 7u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        d37 = xi_fr(pnx_fcw, d34 + ((double)g_10329d38));
        esi = (uintptr_t)(&l_70);
        edi = (uintptr_t)(&l_38);
        ecx = 7u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        esi = (uintptr_t)(&l_70);
        edi = (uintptr_t)(&l_1c);
        ecx = 7u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_54 = (float)((float)((double)((float)d37)));
        l_50.f_0 = (float)((float)((double)((float)d35)));
        d38 = xi_fr(pnx_fcw, d34 - ((double)g_10329d38));
        l_38 = (float)((float)((double)((float)d38)));
        l_34.f_0 = (float)((float)((double)((float)d35)));
        l_1c = (float)((float)((double)((float)d34)));
        d39 = xi_fr(pnx_fcw, d35 + ((double)g_10329d38));
        l_18.f_0 = (float)((float)((double)((float)d39)));
        *out_ebx = self;
        *out_eax = (uintptr_t)arg1;
        *out_edx = (uintptr_t)(&l_70);
        t40 = (XI_AT(-152) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 5u, 2u, (uintptr_t)(&l_70), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        t41 = (*out_edx);
        eax = t40;
        edx = t41;
        esi = l_80.f_0;
        edi = l_84.f_0;
        loc_78 = l_78.f_0;
        loc_7c = l_7c.f_0;
    }
E_10174eb3:;
    *out_ebx = loc_78;
    *out_esi = (uint32_t)esi;
    *out_edi = (uint32_t)edi;
    *out_ebp = loc_7c;
    *out_edx = edx;
    return eax;
}

#undef l_18
#undef l_1c
#undef l_34
#undef l_38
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
#define ZoneMap_do_DrawPrimitiveUP(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a14) ZoneMap_do_DrawPrimitiveUP(((a0) == 0x10174b22u ? 1u : (a0) == 0x10174c29u ? 2u : (a0) == 0x10174c2du ? 3u : (a0) == 0x10174cfeu ? 4u : (a0) == 0x10174d0bu ? 5u : (a0) == 0x10174d0fu ? 6u : (a0) == 0x10174de0u ? 7u : (a0) == 0x10174eb3u ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_100a23a0_6 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
